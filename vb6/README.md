<!--
SPDX-FileCopyrightText: 2026 RizinOrg <info@rizin.re>
SPDX-License-Identifier: LGPL-3.0-only
-->

### Visual Basic 6 P-code

- `branch.exe`: the smallest PE32 image with a VB6 P-code project, `BranchTest`.
  `python3 src/generators/vb6_branch.py vb6/branch.exe` rebuilds it. The tests
  patch its runtime structures at the file offsets the generator lists.
- `compiled/exprs`, `compiled/docs`: a Standard EXE and an ActiveX document DLL
  compiled to P-code by the VB6 compiler, with their sources (CRLF, as VB6
  needs). They come from the test fixtures of
  [visualbasic-rs](https://github.com/ATRAPSLLC/visualbasic-rs/tree/638ab384fa2ed395b2eb827ae89adfd4e6417e49/tests/fixtures),
  Copyright 2026 ATRAPS LLC, under the Apache License 2.0 (see the `.license`
  file next to each). This product includes software developed by ATRAPS LLC.
  The binaries import the VB runtime (`MSVBVM60.DLL`) and contain none of it.
