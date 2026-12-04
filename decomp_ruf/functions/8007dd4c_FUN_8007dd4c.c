// ===== 8007dd4c FUN_8007dd4c =====

undefined4 FUN_8007dd4c(int param_1)

{
  if (0x54 < param_1) {
    return 0;
  }
  if (((((param_1 == 2) || (param_1 == 0xe)) || (param_1 == 0x12)) ||
      (((param_1 == 0x16 || (param_1 == 0x1a)) ||
       ((param_1 == 0x1e || ((param_1 == 0x22 || (param_1 == 0x24)))))))) ||
     ((param_1 == 0x29 ||
      (((((param_1 == 0x2d || (param_1 == 0x31)) || (param_1 == 0x35)) ||
        ((param_1 == 0x39 || (param_1 == 0x3d)))) || (param_1 == 0x41)))))) {
    return 1;
  }
  return 0;
}
