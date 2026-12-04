// ===== 801757d4 FUN_801757d4 =====

void FUN_801757d4(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  int local_18;
  int local_14;
  
  iVar1 = (**(code **)(*param_1 + 0x94))();
  if ((iVar1 == 0) && (FUN_800d9ffc(param_1), param_1[0x1d] < 0)) {
    uVar3 = param_1[0x49];
    if (uVar3 == 0) {
      if ((float *)(param_1 + 0x20) != (float *)0x0) {
        param_1[0x26] = 0;
        local_1c = (float)param_1[0x23];
        local_18 = param_1[0x24];
        local_14 = param_1[0x25];
        FUN_802343a4(&local_1c,(float *)(param_1 + 0x20),&local_1c);
        param_1[0x4b] = (int)(FLOAT_80574f48 * FLOAT_80574f4c * local_1c);
      }
      (**(code **)(*param_1 + 0xa4))(param_1);
      (**(code **)(*param_1 + 0xac))(param_1);
      param_1[0x49] = 1;
      puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
      local_28 = *puVar2;
      local_24 = puVar2[1];
      local_20 = puVar2[2];
      (**(code **)(*param_1 + 0xb8))
                ((double)(float)param_1[0x4b],(double)(float)param_1[0x4a],param_1,&local_28);
    }
    else if (uVar3 == 1) {
      (**(code **)(*param_1 + 0xb0))(param_1);
    }
    else if (uVar3 == 2) {
      FUN_800da354((int)param_1);
    }
    else if (2 < uVar3) {
      (**(code **)(*param_1 + 0xb4))(param_1);
    }
  }
  return;
}
