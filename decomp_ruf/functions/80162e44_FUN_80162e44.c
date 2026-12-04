// ===== 80162e44 FUN_80162e44 =====

void FUN_80162e44(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (-1 < param_2) {
    iVar1 = FUN_80162b04(param_1);
    if (param_3 < 0) {
      param_3 = FUN_80162f5c(param_1,param_2);
    }
    iVar3 = 4;
    iVar2 = param_1;
    do {
      if ((param_2 == *(int *)(*(int *)(iVar2 + 4) + 0x48)) &&
         (param_3 == *(int *)(*(int *)(iVar2 + 4) + 0x4c))) {
        return;
      }
      if ((param_2 == *(int *)(*(int *)(iVar2 + 8) + 0x48)) &&
         (param_3 == *(int *)(*(int *)(iVar2 + 8) + 0x4c))) {
        return;
      }
      if ((param_2 == *(int *)(*(int *)(iVar2 + 0xc) + 0x48)) &&
         (param_3 == *(int *)(*(int *)(iVar2 + 0xc) + 0x4c))) {
        return;
      }
      if ((param_2 == *(int *)(*(int *)(iVar2 + 0x10) + 0x48)) &&
         (param_3 == *(int *)(*(int *)(iVar2 + 0x10) + 0x4c))) {
        return;
      }
      iVar2 = iVar2 + 0x10;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    FUN_80163c18(iVar1,param_2,param_3);
    FUN_80162c98(param_1,iVar1);
  }
  return;
}
