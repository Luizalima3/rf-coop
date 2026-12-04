// ===== 802beef0 FUN_802beef0 =====

void FUN_802beef0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = param_1[5];
  if (iVar1 == 1) {
    (**(code **)(*param_1 + 0xc))();
    *(int *)(param_1[9] + 0x10) = param_1[3];
  }
  iVar2 = param_1[8];
  for (puVar3 = *(undefined4 **)(iVar2 + 0x10); puVar3 != (undefined4 *)(iVar2 + 0x10);
      puVar3 = (undefined4 *)*puVar3) {
    (**(code **)(*(int *)puVar3[2] + 0x58))((int *)puVar3[2],param_1[9],iVar1 == 1,0);
  }
  return;
}
