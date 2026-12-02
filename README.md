# Rock Paper Scissors

A tiny terminal rock-paper-scissors game written in C.

## Build

```sh
make
```

or directly:

```sh
cc -std=c11 -Wall -Wextra -O2 -o rps rps.c
```

## Play

```sh
./rps
```

Enter `s` for scissors, `r` for rock, or `p` for paper. Anything else exits
with a non-zero status.

## Clean

```sh
make clean
```
