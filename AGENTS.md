# AGENTS.md

## Repo layout

```
C/
  template.c            (scaffold, gitignored)
  projects/
    pomodoro/           active – ncurses timer app
    aoc/                Advent of Code
    convertion/         unit converter
    ncurses/            ncurses exploration
    learning/           exercises
```

Each project has `bin/` (compiled binaries) and `src/` (sources).

## Build

Makefiles are in `bin/`, named `makefile` (lowercase, not `Makefile`):

```
cd projects/<name>/bin && make
cd projects/<name>/bin && make clean
```

- Compiler: `gcc` with `-Wall -Wextra`
- ncurses projects need `-lncurses` at link time

## Workflow

- `master` is tracked; remote is `git@github.com:parvosub/C.git`
- Fetch/pull uses rebase (`pull.rebase = true` in `.git/config`)

## Gotchas

- Pomodoro `bin/makefile` line 19: `-lncurses` is commented out – builds will fail for curses targets
- Makefile `SRC` uses absolute paths (`/home/parvo/...`) – move to `../src` when refactoring
- `projects/learning/` and `template.c` are gitignored
