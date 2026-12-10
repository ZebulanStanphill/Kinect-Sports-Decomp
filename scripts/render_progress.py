#!/usr/bin/env python3
"""Render dynamic SVG progress dashboards and Shields.io badge JSONs from progress/report.json.

Usage:
    python3 scripts/render_progress.py [--repo PATH] [--append-history]

Outputs (relative to repo root):
    progress/progress.svg         Light-theme dashboard (KPIs + table + history chart)
    progress/progress-dark.svg    Dark-theme dashboard for GitHub dark mode
    progress/badges/code.json     Shields.io endpoint JSON for matched code %
    progress/badges/linked.json   Shields.io endpoint JSON for fully linked code %
    progress/badges/functions.json Shields.io endpoint JSON for matched functions %
    progress/badges/data.json     Shields.io endpoint JSON for matched data %
    progress/badges/fuzzy.json    Shields.io endpoint JSON for fuzzy match %
"""
from __future__ import annotations

import argparse
import datetime as dt
import html
import json
import subprocess
from pathlib import Path


THEMES = {
    "light": {
        "bg": "#ffffff",
        "card_bg": "#f6f8fa",
        "panel_bg": "#f6f8fa",
        "border": "#d0d7de",
        "grid": "#e5e9ef",
        "text": "#1f2328",
        "muted": "#59636e",
        "subtle": "#6e7781",
        "track": "#e6ebf1",
        "code": "#0969da",
        "code_fill": "#0969da",
        "linked": "#1a7f37",
        "funcs": "#8250df",
        "data": "#bf8700",
        "fuzzy": "#d97706",
        "pill_bg": "#eef2f6",
        "pill_done_bg": "#dafbe1",
        "pill_done_fg": "#116329",
    },
    "dark": {
        "bg": "#0d1117",
        "card_bg": "#161b22",
        "panel_bg": "#161b22",
        "border": "#30363d",
        "grid": "#21262d",
        "text": "#e6edf3",
        "muted": "#8b949e",
        "subtle": "#7d8590",
        "track": "#21262d",
        "code": "#58a6ff",
        "code_fill": "#58a6ff",
        "linked": "#3fb950",
        "funcs": "#bc8cff",
        "data": "#e3b341",
        "fuzzy": "#f0883e",
        "pill_bg": "#21262d",
        "pill_done_bg": "#132e1d",
        "pill_done_fg": "#56d364",
    },
}


def pct(num: int | float, den: int | float) -> float:
    return (float(num) / float(den) * 100.0) if den else 0.0


def fmt_mb_pair(a: int, b: int) -> str:
    return f"{a / 1_000_000:.2f} / {b / 1_000_000:.2f} MB"


def parse_iso_ts(s: str) -> float:
    try:
        return dt.datetime.fromisoformat(s).timestamp()
    except Exception:
        return 0.0


def parse_iso_date(s: str) -> str:
    try:
        return dt.datetime.fromisoformat(s).strftime("%b %d")
    except Exception:
        return s[:10]


def git_head_meta(repo: Path) -> tuple[str, str]:
    try:
        out = subprocess.check_output(
            ["git", "-C", str(repo), "log", "-1", "--format=%h %cI"],
            text=True,
            stderr=subprocess.DEVNULL,
        ).strip()
        sha, date = out.split(" ", 1)
        return sha, date
    except Exception:
        return "local", dt.datetime.now(dt.timezone.utc).isoformat()


def compute_subsystems(report: dict) -> list[tuple[str, int, int]]:
    groups = [
        ("D3DX", ("D3DX/",)),
        ("Scaleform", ("Scaleform/",)),
        ("zlib", ("zlib-1.2.3/",)),
        ("Havok", ("Havok/",)),
        ("XDK", ("XDK/",)),
        ("R1SDK", ("R1SDK/",)),
        ("game", ("game/",)),
        ("auto_match", ("auto_match/",)),
    ]
    totals = {name: [0, 0] for name, _ in groups}
    for u in report.get("units", []):
        uname = u.get("name", "")
        for pref in ("default/", "main/"):
            if uname.startswith(pref):
                uname = uname[len(pref):]
        m = u.get("measures", {})
        tc = int(m.get("total_code", 0))
        mc = int(m.get("matched_code", 0))
        if tc <= 0:
            continue
        for gname, prefixes in groups:
            if any(uname.startswith(p) for p in prefixes):
                totals[gname][0] += mc
                totals[gname][1] += tc
                break
    return [(name, totals[name][0], totals[name][1]) for name, _ in groups if totals[name][1] > 0]


def downsample(points: list[dict], max_pts: int = 160) -> list[dict]:
    if len(points) <= max_pts:
        return points
    step = (len(points) - 1) / (max_pts - 1)
    idxs = sorted({round(i * step) for i in range(max_pts)} | {0, len(points) - 1})
    return [points[i] for i in idxs]


def build_svg(report: dict, history: list[dict], theme_name: str, updated_date: str) -> str:
    t = THEMES[theme_name]
    m = report["measures"]

    matched_code = int(m["matched_code"])
    complete_code = int(m["complete_code"])
    total_code = int(m["total_code"])
    matched_funcs = int(m["matched_functions"])
    total_funcs = int(m["total_functions"])
    matched_data = int(m["matched_data"])
    total_data = int(m["total_data"])
    fuzzy = float(m["fuzzy_match_percent"])
    complete_units = int(m.get("complete_units", 0))
    total_units = int(m.get("total_units", 0))
    sourced_units = sum(
        1 for u in report.get("units", []) if u.get("metadata", {}).get("source_path")
    )

    code_p = pct(matched_code, total_code)
    linked_p = pct(complete_code, total_code)
    func_p = pct(matched_funcs, total_funcs)
    data_p = pct(matched_data, total_data)

    W, H = 920, 540
    parts: list[str] = []
    parts.append(
        f'<svg xmlns="http://www.w3.org/2000/svg" width="{W}" height="{H}" viewBox="0 0 {W} {H}" role="img" '
        f'aria-label="Kinect Sports Decomp Progress: {code_p:.2f}% matched code, {func_p:.2f}% functions">'
    )
    parts.append(
        f"""<defs>
  <linearGradient id="codeGrad_{theme_name}" x1="0" y1="0" x2="0" y2="1">
    <stop offset="0%" stop-color="{t['code_fill']}" stop-opacity="0.28"/>
    <stop offset="100%" stop-color="{t['code_fill']}" stop-opacity="0.02"/>
  </linearGradient>
  <style>
    .font {{ font-family: -apple-system, BlinkMacSystemFont, "Segoe UI", Helvetica, Arial, sans-serif; }}
    .mono {{ font-family: ui-monospace, SFMono-Regular, "SF Mono", Menlo, Consolas, monospace; }}
  </style>
</defs>"""
    )

    # Outer container
    parts.append(
        f'<rect x="0.5" y="0.5" width="{W-1}" height="{H-1}" rx="12" fill="{t["bg"]}" stroke="{t["border"]}"/>'
    )

    # Header
    parts.append(
        f'<text x="24" y="36" class="font" font-size="18" font-weight="700" fill="{t["text"]}">'
        f'Kinect Sports Decomp · Progress Dashboard</text>'
    )
    parts.append(
        f'<text x="{W-24}" y="35" text-anchor="end" class="mono" font-size="11.5" fill="{t["muted"]}">'
        f'Title ID 4D5308C9 · Updated {html.escape(updated_date)}</text>'
    )

    # Top 4 KPI cards
    cards = [
        ("Matched Code", f"{code_p:.2f}%", fmt_mb_pair(matched_code, total_code), code_p, t["code"]),
        ("Fully Linked", f"{linked_p:.2f}%", fmt_mb_pair(complete_code, total_code), linked_p, t["linked"]),
        ("Functions", f"{func_p:.2f}%", f"{matched_funcs:,} / {total_funcs:,}", func_p, t["funcs"]),
        ("Matched Data", f"{data_p:.2f}%", fmt_mb_pair(matched_data, total_data), data_p, t["data"]),
    ]
    card_w = 208
    card_gap = 13
    for i, (label, big, sub, pval, color) in enumerate(cards):
        cx = 24 + i * (card_w + card_gap)
        cy = 52
        ch = 86
        parts.append(
            f'<rect x="{cx}" y="{cy}" width="{card_w}" height="{ch}" rx="8" '
            f'fill="{t["card_bg"]}" stroke="{t["border"]}"/>'
        )
        parts.append(
            f'<text x="{cx+14}" y="{cy+22}" class="font" font-size="11.5" font-weight="600" fill="{t["muted"]}">'
            f'{html.escape(label)}</text>'
        )
        parts.append(
            f'<text x="{cx+14}" y="{cy+48}" class="font" font-size="22" font-weight="700" fill="{color}">'
            f'{html.escape(big)}</text>'
        )
        parts.append(
            f'<text x="{cx+card_w-14}" y="{cy+21}" text-anchor="end" class="mono" font-size="9.5" fill="{t["subtle"]}">'
            f'{html.escape(sub)}</text>'
        )
        bar_w = card_w - 28
        fill_w = max(2.0, bar_w * min(100.0, max(0.0, pval)) / 100.0)
        parts.append(
            f'<rect x="{cx+14}" y="{cy+62}" width="{bar_w}" height="8" rx="4" fill="{t["track"]}"/>'
        )
        parts.append(
            f'<rect x="{cx+14}" y="{cy+62}" width="{fill_w:.1f}" height="8" rx="4" fill="{color}"/>'
        )

    # Left panel: Dynamic Metrics Table
    lx, ly, lw, lh = 24, 154, 344, 300
    parts.append(
        f'<rect x="{lx}" y="{ly}" width="{lw}" height="{lh}" rx="8" fill="{t["panel_bg"]}" stroke="{t["border"]}"/>'
    )
    parts.append(
        f'<text x="{lx+16}" y="{ly+26}" class="font" font-size="13" font-weight="700" fill="{t["text"]}">'
        f'Live Breakdown</text>'
    )
    parts.append(
        f'<text x="{lx+lw-16}" y="{ly+26}" text-anchor="end" class="font" font-size="11" fill="{t["muted"]}">'
        f'from report.json</text>'
    )

    rows = [
        ("Matched code", f"{matched_code:,} B ({code_p:.3f}%)", t["code"]),
        ("Fully linked code", f"{complete_code:,} B ({linked_p:.3f}%)", t["linked"]),
        ("Total code", f"{total_code:,} B", t["text"]),
        ("Matched functions", f"{matched_funcs:,} / {total_funcs:,}", t["funcs"]),
        ("Matched data", f"{matched_data:,} B ({data_p:.2f}%)", t["data"]),
        ("Fuzzy match", f"{fuzzy:.4f}%", t["fuzzy"]),
        ("Complete units", f"{complete_units:,} / {total_units:,}", t["text"]),
        ("Units with source", f"{sourced_units:,}", t["text"]),
    ]
    row_y0 = ly + 42
    row_h = 30.5
    for idx, (k, v, col) in enumerate(rows):
        ry = row_y0 + idx * row_h
        if idx > 0:
            parts.append(
                f'<line x1="{lx+14}" y1="{ry-8}" x2="{lx+lw-14}" y2="{ry-8}" stroke="{t["grid"]}" stroke-width="1"/>'
            )
        parts.append(
            f'<text x="{lx+16}" y="{ry+11}" class="font" font-size="12" fill="{t["muted"]}">{html.escape(k)}</text>'
        )
        parts.append(
            f'<text x="{lx+lw-16}" y="{ry+11}" text-anchor="end" class="mono" font-size="11.5" font-weight="600" fill="{col}">'
            f'{html.escape(v)}</text>'
        )

    # Right panel: Historical Progression Chart
    rx, ry, rw, rh = 382, 154, 514, 300
    parts.append(
        f'<rect x="{rx}" y="{ry}" width="{rw}" height="{rh}" rx="8" fill="{t["panel_bg"]}" stroke="{t["border"]}"/>'
    )
    parts.append(
        f'<text x="{rx+16}" y="{ry+26}" class="font" font-size="13" font-weight="700" fill="{t["text"]}">'
        f'Progress History</text>'
    )
    parts.append(
        f'<text x="{rx+rw-16}" y="{ry+26}" text-anchor="end" class="mono" font-size="10.5" fill="{t["muted"]}">'
        f'{len(history)} snapshots</text>'
    )

    # Legend
    leg_y = ry + 45
    legend_items = [
        ("Matched Code %", t["code"], "", 136),
        ("Functions %", t["funcs"], "stroke-dasharray=\"4 3\"", 112),
        ("Fuzzy %", t["fuzzy"], "stroke-dasharray=\"2 3\"", 90),
    ]
    leg_x = rx + 16
    for lname, lcol, dash, advance in legend_items:
        parts.append(
            f'<line x1="{leg_x}" y1="{leg_y-4}" x2="{leg_x+18}" y2="{leg_y-4}" '
            f'stroke="{lcol}" stroke-width="2.2" {dash}/>'
        )
        parts.append(
            f'<text x="{leg_x+24}" y="{leg_y}" class="font" font-size="11" fill="{t["muted"]}">{lname}</text>'
        )
        leg_x += advance

    # Plot area
    px, py, pw, ph = rx + 46, ry + 62, rw - 64, rh - 96
    for gy_pct in (0, 25, 50, 75, 100):
        yy = py + ph - (gy_pct / 100.0) * ph
        parts.append(
            f'<line x1="{px}" y1="{yy:.1f}" x2="{px+pw}" y2="{yy:.1f}" stroke="{t["grid"]}" stroke-width="1"/>'
        )
        parts.append(
            f'<text x="{px-8}" y="{yy+3.5:.1f}" text-anchor="end" class="mono" font-size="10" fill="{t["subtle"]}">'
            f'{gy_pct}%</text>'
        )

    pts = downsample(history, 160)
    if len(pts) >= 2:
        ts_vals = [parse_iso_ts(p["date"]) for p in pts]
        t_min, t_max = min(ts_vals), max(ts_vals)
        span = max(1.0, t_max - t_min)

        def xy(idx: int, y_pct: float) -> tuple[float, float]:
            x = px + ((ts_vals[idx] - t_min) / span) * pw
            y = py + ph - (min(100.0, max(0.0, y_pct)) / 100.0) * ph
            return x, y

        code_coords = [xy(i, pct(p["matched_code"], p["total_code"])) for i, p in enumerate(pts)]
        func_coords = [xy(i, pct(p["matched_functions"], p["total_functions"])) for i, p in enumerate(pts)]
        fuzzy_coords = [xy(i, float(p["fuzzy_match_percent"])) for i, p in enumerate(pts)]

        def path_d(coords: list[tuple[float, float]]) -> str:
            return "M " + " L ".join(f"{x:.1f},{y:.1f}" for x, y in coords)

        # Area under Matched Code %
        area_d = (
            path_d(code_coords)
            + f" L {code_coords[-1][0]:.1f},{py+ph:.1f} L {code_coords[0][0]:.1f},{py+ph:.1f} Z"
        )
        parts.append(f'<path d="{area_d}" fill="url(#codeGrad_{theme_name})"/>')

        # Lines
        parts.append(
            f'<path d="{path_d(fuzzy_coords)}" fill="none" stroke="{t["fuzzy"]}" stroke-width="1.6" stroke-dasharray="2 3"/>'
        )
        parts.append(
            f'<path d="{path_d(func_coords)}" fill="none" stroke="{t["funcs"]}" stroke-width="1.8" stroke-dasharray="4 3"/>'
        )
        parts.append(
            f'<path d="{path_d(code_coords)}" fill="none" stroke="{t["code"]}" stroke-width="2.4" stroke-linejoin="round"/>'
        )

        # End dots
        for coords, col in ((code_coords, t["code"]), (func_coords, t["funcs"]), (fuzzy_coords, t["fuzzy"])):
            ex, ey = coords[-1]
            parts.append(f'<circle cx="{ex:.1f}" cy="{ey:.1f}" r="3.5" fill="{col}" stroke="{t["panel_bg"]}" stroke-width="1.5"/>')

        # X-axis labels (4 evenly spaced dates)
        for frac in (0.0, 0.33, 0.67, 1.0):
            ts_here = t_min + frac * span
            lbl = dt.datetime.fromtimestamp(ts_here, tz=dt.timezone.utc).strftime("%b %d")
            xx = px + frac * pw
            anchor = "start" if frac == 0.0 else ("end" if frac == 1.0 else "middle")
            parts.append(
                f'<text x="{xx:.1f}" y="{py+ph+18}" text-anchor="{anchor}" class="mono" font-size="10" fill="{t["subtle"]}">'
                f'{lbl}</text>'
            )

    # Bottom subsystem strip
    sy = 468
    parts.append(
        f'<rect x="24" y="{sy}" width="{W-48}" height="56" rx="8" fill="{t["panel_bg"]}" stroke="{t["border"]}"/>'
    )
    parts.append(
        f'<text x="40" y="{sy+20}" class="font" font-size="10.5" font-weight="700" letter-spacing="0.6" fill="{t["muted"]}">SUBSYSTEMS (MATCHED CODE)</text>'
    )
    subs = compute_subsystems(report)
    sx = 40
    for name, mc, tc in subs:
        sp = pct(mc, tc)
        done = sp >= 99.999
        pbg = t["pill_done_bg"] if done else t["pill_bg"]
        pfg = t["pill_done_fg"] if done else t["text"]
        lbl = f"{name} {sp:.1f}%"
        pw_pill = max(72, len(lbl) * 6.3 + 16)
        parts.append(
            f'<rect x="{sx:.0f}" y="{sy+28}" width="{pw_pill:.0f}" height="20" rx="10" fill="{pbg}"/>'
        )
        parts.append(
            f'<text x="{sx + pw_pill/2:.1f}" y="{sy+41.5}" text-anchor="middle" class="mono" font-size="10" font-weight="600" fill="{pfg}">'
            f'{html.escape(lbl)}</text>'
        )
        sx += pw_pill + 7

    parts.append("</svg>\n")
    return "\n".join(parts)


def write_badges(report: dict, badges_dir: Path) -> None:
    badges_dir.mkdir(parents=True, exist_ok=True)
    m = report["measures"]
    mc, cc, tc = int(m["matched_code"]), int(m["complete_code"]), int(m["total_code"])
    mf, tf = int(m["matched_functions"]), int(m["total_functions"])
    md, td = int(m["matched_data"]), int(m["total_data"])
    fz = float(m["fuzzy_match_percent"])

    specs = {
        "code.json": ("Matched Code", f"{pct(mc, tc):.2f}%", "0969da"),
        "linked.json": ("Fully Linked", f"{pct(cc, tc):.2f}%", "1a7f37"),
        "functions.json": ("Functions", f"{pct(mf, tf):.2f}% ({mf:,}/{tf:,})", "8250df"),
        "data.json": ("Matched Data", f"{pct(md, td):.2f}%", "bf8700"),
        "fuzzy.json": ("Fuzzy Match", f"{fz:.2f}%", "d97706"),
    }
    for fname, (label, msg, color) in specs.items():
        payload = {
            "schemaVersion": 1,
            "label": label,
            "message": msg,
            "color": color,
        }
        (badges_dir / fname).write_text(json.dumps(payload, indent=2) + "\n", encoding="utf-8")


def main() -> None:
    ap = argparse.ArgumentParser()
    ap.add_argument("--repo", default=".", help="Path to Kinect-Sports-Decomp root")
    ap.add_argument("--history", default=None, help="Override history.json path")
    ap.add_argument("--out-dir", default=None, help="Override output directory (default: <repo>/progress)")
    ap.add_argument("--append-history", action="store_true", help="Append current report.json snapshot to history.json")
    args = ap.parse_args()

    repo = Path(args.repo).resolve()
    report_path = repo / "progress" / "report.json"
    out_dir = Path(args.out_dir).resolve() if args.out_dir else (repo / "progress")
    history_path = Path(args.history).resolve() if args.history else (out_dir / "history.json")

    report = json.loads(report_path.read_text(encoding="utf-8"))
    history: list[dict] = []
    if history_path.exists():
        history = json.loads(history_path.read_text(encoding="utf-8"))

    sha, iso_date = git_head_meta(repo)
    m = report["measures"]
    cur_snap = {
        "sha": sha,
        "date": iso_date,
        "matched_code": int(m["matched_code"]),
        "complete_code": int(m["complete_code"]),
        "total_code": int(m["total_code"]),
        "matched_functions": int(m["matched_functions"]),
        "total_functions": int(m["total_functions"]),
        "matched_data": int(m["matched_data"]),
        "total_data": int(m["total_data"]),
        "fuzzy_match_percent": round(float(m["fuzzy_match_percent"]), 4),
    }

    if args.append_history:
        if (
            not history
            or history[-1]["matched_code"] != cur_snap["matched_code"]
            or history[-1]["complete_code"] != cur_snap["complete_code"]
            or history[-1]["matched_functions"] != cur_snap["matched_functions"]
            or history[-1]["matched_data"] != cur_snap["matched_data"]
            or history[-1]["fuzzy_match_percent"] != cur_snap["fuzzy_match_percent"]
        ):
            history.append(cur_snap)
            history_path.parent.mkdir(parents=True, exist_ok=True)
            history_path.write_text(json.dumps(history, indent=2) + "\n", encoding="utf-8")
    elif not history:
        history = [cur_snap]

    updated_date = iso_date[:10]
    out_dir.mkdir(parents=True, exist_ok=True)
    for theme, fname in (("light", "progress.svg"), ("dark", "progress-dark.svg")):
        svg = build_svg(report, history, theme, updated_date)
        (out_dir / fname).write_text(svg, encoding="utf-8")

    write_badges(report, out_dir / "badges")
    print(f"Rendered {out_dir / 'progress.svg'}, {out_dir / 'progress-dark.svg'}, and 5 badges ({len(history)} history points)")


if __name__ == "__main__":
    main()
