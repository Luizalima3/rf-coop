// ===== 802d39c0 FUN_802d39c0 =====

undefined4 * FUN_802d39c0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  puVar1 = FUN_802d15fc(param_1,param_2);
  if (puVar1 == (undefined4 *)0x0) {
    iVar4 = 0;
    for (iVar3 = 0; iVar3 < (int)(uint)*(byte *)(param_1 + 0x100); iVar3 = iVar3 + 1) {
      piVar2 = *(int **)(*(int *)(param_1 + 0xfc) + iVar4 + 4);
      puVar1 = (undefined4 *)(**(code **)(*piVar2 + 0x20))(piVar2,param_2);
      if (puVar1 != (undefined4 *)0x0) {
        return puVar1;
      }
      iVar4 = iVar4 + 8;
    }
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}
