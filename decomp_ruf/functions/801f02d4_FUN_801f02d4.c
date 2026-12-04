// ===== 801f02d4 FUN_801f02d4 =====

undefined4 FUN_801f02d4(int param_1)

{
  if ((*(uint *)(param_1 + 0x124) < 4) || (6 < *(uint *)(param_1 + 0x124))) {
    *(undefined4 *)(param_1 + 0x124) = 2;
  }
  else {
    FUN_800da354(param_1);
    *(undefined4 *)(param_1 + 0x124) = 0x6c;
  }
  return 0;
}
