"""Check RTTI identity without a compiler or a copy of the game."""

import json
import tempfile
import unittest
from pathlib import Path

from scripts.check_addends import Symbols


class LambdaRttiTests(unittest.TestCase):
    def test_translation_unit_distinguishes_closures(self):
        symbol = "??_R0?AV<lambda0>@?A0x12345678@ui@@@8"
        local = "?helper@?A0x12345678@ui@@YAXXZ"
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp) / "symbols.txt"
            path.write_text(
                f"{symbol} = .data:0x83100000; // type:object size:0x30\n"
                f"{local} = .text:0x82400000; // type:function size:0x10\n"
            )
            symbols = Symbols(path)
        self.assertEqual(symbols.named(symbol)[0].addr, 0x83100000)
        self.assertFalse(symbols.named(symbol.replace("12345678", "abcdef01")))
        self.assertEqual(symbols.named(local.replace("12345678", "abcdef01"))[0].addr, 0x82400000)

    def test_no_placeholder_types_redirected_to_lambda_descriptors(self):
        path = Path(__file__).resolve().parents[1] / "config/4D5308C9/objects.json"
        objects = json.loads(path.read_text(encoding="utf-8"))["game"]["objects"]
        for unit, entry in objects.items():
            if not isinstance(entry, dict):
                continue
            for old, new in entry.get("pool_aliases", {}).items():
                if old.startswith("??_R0") and "<lambda" in new:
                    self.assertEqual(old, new, unit)
