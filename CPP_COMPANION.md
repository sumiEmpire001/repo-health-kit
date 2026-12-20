# C++ companion

The existing Python CLI remains the complete filesystem auditor and retains JSON/HTML output, strict exit codes, packaging, and Python regression coverage. This C++11 companion is a small portable core for deterministic checks over a caller-supplied list of root-level filenames; it deliberately does not enumerate directories or implement a CLI.

Build and test with `cmake -S . -B build && cmake --build build && ctest --test-dir build --output-on-failure`.

The C++ check ASCII-case-folds candidate names, matching the Python implementation's case-folded directory-entry comparisons. It only checks the supported root-level README, .gitignore and license names. It does not recurse, follow symlinks, or validate file contents. No filesystem mutation occurs.
