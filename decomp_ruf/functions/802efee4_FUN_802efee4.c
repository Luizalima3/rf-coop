// ===== 802efee4 FUN_802efee4 =====

void FUN_802efee4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_80255a0c();
  iVar1 = (int)((ulonglong)uVar3 >> 0x20);
  for (puVar2 = *(undefined4 **)(iVar1 + 0x10); puVar2 != (undefined4 *)(iVar1 + 0x10);
      puVar2 = (undefined4 *)*puVar2) {
    (**(code **)(*(int *)puVar2[2] + 0x44))((int *)puVar2[2],(int)uVar3,param_3,param_4);
  }
  FUN_80255a58();
  return;
}
