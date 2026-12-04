// ===== 800bef64 FUN_800bef64 =====

undefined4 FUN_800bef64(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  
  bVar4 = false;
  if ((-1 < param_1) && (param_1 < 0x25)) {
    bVar4 = true;
  }
  if (!bVar4) {
    bVar4 = false;
    if ((0x160 < param_1) && (param_1 < 0x169)) {
      bVar4 = true;
    }
    if (!bVar4) {
      iVar3 = (param_1 + -0x1f8) * 0x10;
      iVar5 = param_2 * 0x10 + iVar3;
      if (FLOAT_80572e70 == *(float *)(&DAT_80337c78 + iVar5 + 0xc)) {
        return 0;
      }
      if (param_3 != (undefined4 *)0x0) {
        uVar1 = *(undefined4 *)(&DAT_80337c78 + iVar5 + 4);
        uVar2 = *(undefined4 *)(&DAT_80337c78 + iVar5 + 8);
        *param_3 = *(undefined4 *)(&DAT_80337c78 + param_2 * 0x10 + iVar3);
        param_3[1] = uVar1;
        param_3[2] = uVar2;
      }
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *(undefined4 *)(&DAT_80337c78 + iVar5 + 0xc);
      }
      return 1;
    }
  }
  return 0;
}
