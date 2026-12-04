// ===== 800dc64c FUN_800dc64c =====

void FUN_800dc64c(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)FUN_8014d88c(0x10,param_1 + 0x82c);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[3] = &DAT_803569c4;
    *puVar1 = 0;
    uVar2 = (**(code **)(*(int *)(param_2 + 4) + 0xc))(param_2,param_1 + 0x82c);
    puVar1[1] = uVar2;
    uVar2 = (**(code **)(*(int *)(param_3 + 4) + 0xc))(param_3,param_1 + 0x82c);
    puVar1[2] = uVar2;
  }
  puVar3 = *(undefined4 **)(param_1 + 0x28);
  if (*(undefined4 **)(param_1 + 0x28) == (undefined4 *)0x0) {
    *(undefined4 **)(param_1 + 0x28) = puVar1;
  }
  else {
    while ((undefined4 *)*puVar3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)*puVar3;
    }
    *puVar3 = puVar1;
  }
  return;
}
