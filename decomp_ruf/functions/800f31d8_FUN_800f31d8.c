// ===== 800f31d8 FUN_800f31d8 =====

void FUN_800f31d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  uint local_48 [2];
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  uVar5 = FUN_80255a0c();
  iVar1 = (int)((ulonglong)uVar5 >> 0x20);
  piVar4 = (int *)uVar5;
  if (piVar4[0x1c] != 0) {
    (**(code **)(*piVar4 + 0x18))(piVar4);
  }
  (**(code **)(*piVar4 + 0x48))(piVar4,param_3,&DAT_804890c8,&DAT_804890c8,param_4,param_5);
  if (*(int *)(iVar1 + 0x144) == 0) {
    if (piVar4[0x1c] != 0) {
      local_48[0] = 0;
      local_1c = FLOAT_80573b60;
      local_20 = FLOAT_80573b60;
      local_24 = FLOAT_80573b60;
      local_28 = FLOAT_80573b60;
      local_2c = FLOAT_80573b60;
      local_30 = FLOAT_80573b60;
      piVar4[0x28] = 0;
      piVar4[0x27] = 0;
      uVar2 = FUN_800f3044(iVar1,piVar4[0x1c],piVar4 + 0x27,piVar4 + 0x29,local_48);
      if (uVar2 == 0) {
        iVar3 = FUN_800f2e7c(iVar1,piVar4[0x1c],&local_24,&local_40,&local_30,local_48);
        if (iVar3 == 0) {
          piVar4[0x26] = 0;
          piVar4[0x28] = 0;
          piVar4[0x27] = 0;
          piVar4[0x2a] = 0;
          piVar4[0x29] = 0;
        }
        else {
          piVar4[0x26] = 1;
          piVar4[0x22] = local_40;
          piVar4[0x23] = local_3c;
          piVar4[0x24] = local_38;
          piVar4[0x25] = local_34;
          (**(code **)(*piVar4 + 0x1c))(piVar4,&local_24);
          piVar4[7] = (int)local_30;
          piVar4[8] = (int)local_2c;
          piVar4[9] = (int)local_28;
          piVar4[0x28] = 0;
          piVar4[0x27] = 0;
          piVar4[0x2a] = 0;
          piVar4[0x29] = 0;
        }
      }
      FUN_80070380((int)piVar4,iVar1,local_48[0]);
    }
  }
  else {
    FUN_80070380((int)piVar4,iVar1,0);
  }
  FUN_80255a58();
  return;
}
