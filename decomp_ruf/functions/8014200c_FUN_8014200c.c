// ===== 8014200c FUN_8014200c =====

void FUN_8014200c(uint *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_80141ff8(param_1);
  if (uVar1 == 0) {
    (**(code **)(*(int *)*param_1 + 0x4c))((int *)*param_1,param_1[7]);
  }
  else {
    (**(code **)(*(int *)*param_1 + 0x4c))((int *)*param_1,param_1[7]);
    (**(code **)(*(int *)*param_1 + 0x1c))((int *)*param_1,param_1 + 1);
    uVar1 = *param_1;
    *(uint *)(uVar1 + 0x10) = param_1[4];
    *(uint *)(uVar1 + 0x14) = param_1[5];
    *(uint *)(uVar1 + 0x18) = param_1[6];
  }
  return;
}
