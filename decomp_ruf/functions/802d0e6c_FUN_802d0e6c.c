// ===== 802d0e6c FUN_802d0e6c =====

int FUN_802d0e6c(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if ((*(int *)(param_1 + 0x28) == 0) ||
     (uVar1 = FUN_802cb728(*(int *)(param_1 + 0x28) + 4,param_2), uVar1 == 0)) {
    if (param_3 != 0) {
      for (puVar3 = *(undefined4 **)(param_1 + 0x14); puVar3 != (undefined4 *)(param_1 + 0x14);
          puVar3 = (undefined4 *)*puVar3) {
        iVar2 = (**(code **)(puVar3[-1] + 0x40))(puVar3 + -1,param_2,1);
        if (iVar2 != 0) {
          return iVar2;
        }
      }
    }
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x28);
  }
  return iVar2;
}
