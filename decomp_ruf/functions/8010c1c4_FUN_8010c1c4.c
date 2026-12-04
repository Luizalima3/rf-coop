// ===== 8010c1c4 FUN_8010c1c4 =====

undefined4 FUN_8010c1c4(undefined8 param_1,undefined8 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_4 == 0x61) {
    if (-1 < *(int *)(param_3 + 0xc)) {
      if (*(int *)(param_3 + 0x18) < 0x1f) {
        FUN_8010c0cc(param_1,param_2,param_3,*(int *)(param_3 + 0xc));
        *(int *)(param_3 + 0x18) = *(int *)(param_3 + 0x18) + 1;
      }
      else {
        *(undefined4 *)(param_3 + 0x18) = 0;
      }
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}
