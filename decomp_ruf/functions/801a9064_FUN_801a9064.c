// ===== 801a9064 FUN_801a9064 =====

void FUN_801a9064(undefined8 param_1,double param_2,double param_3,double param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9,
                 uint param_10,undefined4 param_11,int param_12)

{
  int *piVar1;
  uint uVar2;
  undefined2 local_18;
  undefined1 local_16;
  undefined1 local_15;
  undefined2 local_14;
  undefined1 local_12;
  undefined1 local_11;
  
  if (param_10 < 0xb) {
    switch(param_10) {
    case 1:
      FUN_801a9e18(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9);
      break;
    case 2:
      FUN_801a9e2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9);
      break;
    case 3:
      if (param_9[0xa4] == 0xd) {
        if (param_9[0x292] == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = (uint)*(byte *)(param_9[0x292] + 0x79);
        }
        local_14 = (undefined2)*(undefined4 *)(param_9[0x292] + 0x74);
        local_12 = 1;
        local_11 = *(undefined1 *)(param_9[0x292] + 0x78);
        if (uVar2 < 2) {
          param_1 = (**(code **)(*(int *)param_9[0x292] + 0x18))();
          piVar1 = (int *)param_9[0x292];
          if (piVar1 != (int *)0x0) {
            param_1 = (**(code **)(*piVar1 + 8))(piVar1,1);
          }
          param_9[0x292] = 0;
        }
        else if (param_9[0x292] != 0) {
          *(char *)(param_9[0x292] + 0x79) = (char)uVar2 + -1;
        }
        FUN_800c57a4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                     &local_14,uVar2,param_12);
      }
      break;
    case 4:
      if (param_9[0xa4] == 0xe) {
        if (param_9[0x292] == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = (uint)*(byte *)(param_9[0x292] + 0x79);
        }
        local_18 = (undefined2)*(undefined4 *)(param_9[0x292] + 0x74);
        local_16 = 1;
        local_15 = *(undefined1 *)(param_9[0x292] + 0x78);
        if (uVar2 < 2) {
          param_1 = (**(code **)(*(int *)param_9[0x292] + 0x18))();
          piVar1 = (int *)param_9[0x292];
          if (piVar1 != (int *)0x0) {
            param_1 = (**(code **)(*piVar1 + 8))(piVar1,1);
          }
          param_9[0x292] = 0;
        }
        else if (param_9[0x292] != 0) {
          *(char *)(param_9[0x292] + 0x79) = (char)uVar2 + -1;
        }
        FUN_800c57a4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                     &local_18,uVar2,param_12);
      }
      break;
    case 5:
      FUN_801a9a48(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
      break;
    case 6:
      FUN_801a9908(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                   param_10,(&switchD_801a9094::switchdataD_80371a30)[param_10],param_12);
      break;
    case 7:
      FUN_801a9808(param_9);
      break;
    case 8:
      FUN_801a9dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9);
      break;
    case 9:
      FUN_801a9440(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      break;
    case 10:
      if (param_9[0xa4] == 0x14) {
        FUN_801a9274(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
      }
    }
  }
  return;
}
