#/bin/sh
for f in $(ls *.s); do
  dir=$(dirname $f)
  llvm-mc -filetype=obj -triple x86_64-pc-linux-gnu -x86-asm-syntax=intel $f -o "$dir/../../../inquiry/icfg_conflicts/$f.obj"
done
