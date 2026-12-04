// ===== 802e4698 FUN_802e4698 =====

int FUN_802e4698(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  uVar1 = FUN_802ef340(param_1 + 0xbc,param_2);
  if (uVar1 == 0) {
    if (param_3 != 0) {
      for (puVar3 = *(undefined4 **)(param_1 + 0x14); puVar3 != (undefined4 *)(param_1 + 0x14);
          puVar3 = (undefined4 *)*puVar3) {
        iVar2 = (**(code **)(puVar3[-1] + 0x3c))(puVar3 + -1,param_2,param_3);
        if (iVar2 != 0) {
          return iVar2;
        }
      }
    }
    param_1 = 0;
  }
  return param_1;
}
