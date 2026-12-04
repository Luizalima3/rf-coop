// ===== 800841d4 FUN_800841d4 =====

void FUN_800841d4(int *param_1,int param_2,int param_3)

{
  int iVar1;
  float *pfVar2;
  uint uVar3;
  
  if (*(int *)(param_1[0x1e] + param_2 * 4 + 0x20) != 0) {
    uVar3 = param_1[0x20];
    param_1[0x20] = uVar3 | 0x20000000;
    if ((int)((uVar3 | 0x20000000) << 2 | uVar3 >> 0x1e) < 0) {
      param_1[0x20] = uVar3 | 0x28000000;
    }
    uVar3 = param_1[0x20];
    if ((int)(uVar3 << 2 | uVar3 >> 0x1e) < 0) {
      param_1[0x20] = uVar3 | 0x8000000;
    }
    FUN_80035740(param_1[0x1c],*(undefined4 *)(param_1[0x1e] + param_2 * 4 + 0x20),
                 (ushort)((ushort)((uint)-param_3 >> 0x10) | (ushort)((uint)param_3 >> 0x10)) >> 0xf
                );
    iVar1 = param_1[0x24];
    if (iVar1 == 0x100) {
      pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
      FUN_8010a794(-0x7fb46260,0x2724,pfVar2);
    }
    else if ((iVar1 < 0x100) && (iVar1 == 0x80)) {
      pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
      FUN_8010a794(-0x7fb46260,0x2721,pfVar2);
    }
  }
  return;
}
