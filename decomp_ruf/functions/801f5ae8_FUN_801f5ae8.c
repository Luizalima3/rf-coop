// ===== 801f5ae8 FUN_801f5ae8 =====

undefined4
FUN_801f5ae8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  undefined8 extraout_f1;
  
  iVar1 = (**(code **)(*(int *)(*(int *)(param_9 + 0x24) + 0x28) + 0x2c))();
  if (iVar1 == 0) {
    if (DAT_804df11c == DAT_804df120) {
      if (DAT_805713e0 != 0) {
        return 0;
      }
      if (DAT_804df104 == 0) {
        FUN_801f3f3c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb21eb4
                     ,DAT_804df100);
      }
      *(undefined4 *)(param_9 + 0x20) = 0;
      iVar1 = FUN_8012aafc();
      *(undefined4 *)(iVar1 + 0x3f0) = 1;
      FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x44),1);
    }
    else {
      iVar1 = FUN_8012aafc();
      *(undefined4 *)(param_9 + 0x20) = *(undefined4 *)(iVar1 + 0x3ec);
      FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x44),3);
    }
  }
  return 1;
}
