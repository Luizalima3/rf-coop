// ===== 8003ad30 FUN_8003ad30 =====

int FUN_8003ad30(int param_1,uint *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *param_2;
  iVar1 = *(int *)(param_1 + 0x10);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (((*(int *)(iVar1 + 0x1c) == 0) && (uVar3 + 0x20 <= *(uint *)(iVar1 + 8))) &&
       (uVar2 = ~(param_3 - 1U) & param_3 + iVar1 + 0x1fU,
       uVar3 <= (iVar1 + *(uint *)(iVar1 + 8)) - uVar2)) break;
    iVar1 = *(int *)(iVar1 + 0x18);
  }
  *param_2 = (uVar2 + uVar3) - iVar1;
  return iVar1;
}
