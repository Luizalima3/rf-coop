// ===== 8012113c FUN_8012113c =====

undefined4 FUN_8012113c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((-1 < param_2) && (iVar1 = param_1 + param_2 * 0x80, (*(uint *)(iVar1 + 0x8c) & 8) != 0)) {
    if (*(int *)(iVar1 + 0xa0) < 1) {
      if (*(int *)(iVar1 + 0x44) != 0) {
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}
