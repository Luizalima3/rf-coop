// ===== 8015ca60 FUN_8015ca60 =====

undefined4 FUN_8015ca60(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar1 = FUN_8015cb24(param_1,iVar3);
    iVar2 = FUN_800d50b8(iVar1);
    if (iVar2 != 0) {
      iVar2 = FUN_800d5168(iVar1);
      if (iVar2 == 0) {
        return 1;
      }
      if ((int)(*(uint *)(iVar1 + 0x72c) << 4 | *(uint *)(iVar1 + 0x72c) >> 0x1c) < 0) {
        iVar1 = FUN_800d50c4(iVar1);
        if (iVar1 == 0) {
          return 1;
        }
      }
      else {
        iVar1 = FUN_80097da4();
        iVar1 = FUN_8015a388(*(int *)(iVar1 + 0x40));
        if (iVar1 != 0) {
          return 1;
        }
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 4);
  return 0;
}
