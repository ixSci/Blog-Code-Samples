# scrutator.me code samples #

### What's this repository about? ###

This repository contains code samples used in the articles published in my blog ([scrutator.me](http://scrutator.me))
and will hardly be interesting to anyone besides my readers.

### Prerequisites ###

* C++23 compiler.

* [CMake](https://cmake.org) 4.5.
* [Conan 2](https://conan.io).

The repo has a profile to build the project with MSVS2026, so for the next line you need it installed; to get the
dependencies execute the following from the project root:

```
conan install -pr conan/profiles/vs26 --build missing
```
