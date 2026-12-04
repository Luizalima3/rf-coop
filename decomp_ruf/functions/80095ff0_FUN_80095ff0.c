// ===== 80095ff0 FUN_80095ff0 =====

undefined4 FUN_80095ff0(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  float fVar2;
  int iVar3;
  
  fVar2 = FLOAT_80572a38;
  iVar1 = param_3 * 4;
  iVar3 = param_1 + (uint)*(byte *)(param_1 + (uint)*(byte *)(param_1 + 5) * 0x10 + iVar1 + 0x4d) *
                    0xc;
  *param_2 = *(undefined4 *)(iVar3 + 0x8c);
  param_2[1] = *(undefined4 *)(iVar3 + 0x90);
  param_2[2] = *(undefined4 *)(iVar3 + 0x94);
  param_2[3] = fVar2;
  *(undefined1 *)(param_2 + 5) =
       *(undefined1 *)(param_1 + (uint)*(byte *)(param_1 + 5) * 0x10 + iVar1 + 0x4e);
  *(undefined1 *)((int)param_2 + 0x15) =
       *(undefined1 *)(param_1 + (uint)*(byte *)(param_1 + 5) * 0x10 + iVar1 + 0x4f);
  if (DAT_805711b8 < 0x5f5e101) {
    param_2[4] = 99999999;
  }
  else {
    param_2[4] = DAT_805711b8;
  }
  return 1;
}
