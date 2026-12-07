((c++-mode
  .
  ((dape-command . (gdb :program "build/aoc" :cwd "."))
   (projectile-project-compilation-cmd . "cmake --build build")
   (projectile-project-run-cmd . "./build/aoc")
   (projectile-tasks
    . (("build-and-run" . "cmake --build build && ./build/aoc")))
   (compile-command . "cmake --build build"))))
