// ===== 800936c8 FUN_800936c8 =====

void FUN_800936c8(int *param_1)

{
  int iVar1;
  
  if (0 < param_1[0x29f]) {
    iVar1 = param_1[0x29f] + -1;
    param_1[0x29f] = iVar1;
    if (param_1[iVar1 * 9 + 0x2a2] != param_1[0x40]) {
      param_1[0x3e] = param_1[iVar1 * 9 + 0x2a0];
      param_1[0x3f] = param_1[iVar1 * 9 + 0x2a1];
      param_1[0x40] = param_1[iVar1 * 9 + 0x2a2];
      param_1[0x41] = param_1[iVar1 * 9 + 0x2a3];
      param_1[0x42] = param_1[iVar1 * 9 + 0x2a4];
      param_1[0x43] = param_1[iVar1 * 9 + 0x2a5];
      param_1[0x44] = param_1[iVar1 * 9 + 0x2a6];
      param_1[0x45] = param_1[iVar1 * 9 + 0x2a7];
      param_1[0x46] = param_1[iVar1 * 9 + 0x2a8];
      (**(code **)(*param_1 + 0x54))();
      *(int *)(param_1[0x1c] + 0x54) = param_1[param_1[0x29f] + 0x2c4];
    }
  }
  return;
}
