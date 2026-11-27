import pathlib
import subprocess
import tempfile
import unittest
import os

ROOT = pathlib.Path(__file__).resolve().parents[1]

class GeradorTest(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.tmp = tempfile.TemporaryDirectory()
        cls.addClassCleanup(cls.tmp.cleanup)
        cls.exe = pathlib.Path(cls.tmp.name) / "gerador"
        subprocess.run(["gcc", "-std=c11", "-Wall", "-Wextra", "-Werror",
                        str(ROOT / "src/main.c"), "-o", str(cls.exe)], check=True)

    def rodar(self, *args):
        return subprocess.run([str(self.exe), *args], capture_output=True, text=True)

    def test_sequencia(self):
        r = self.rodar("LAB", "7", "3", "4")
        self.assertEqual(r.returncode, 0)
        self.assertEqual(r.stdout.splitlines(), ["LAB-0007", "LAB-0008", "LAB-0009"])

    def test_limite(self):
        self.assertNotEqual(self.rodar("LAB", "99", "2", "2").returncode, 0)

    def test_prefixo(self):
        self.assertNotEqual(self.rodar("A B", "1", "1", "2").returncode, 0)

    def test_quantidade(self):
        self.assertNotEqual(self.rodar("LAB", "0", "0", "2").returncode, 0)

if __name__ == "__main__":
    unittest.main()
