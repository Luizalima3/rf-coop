// ===== 800e98b8 FUN_800e98b8 =====

int * FUN_800e98b8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  int *piVar1;
  int iVar2;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0xd00,piVar1[3],piVar1 + 6);
      param_1 = extraout_f1_00;
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0xd00);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0xd00,piVar1[3],piVar1 + 6);
    param_1 = extraout_f1;
  }
  if (piVar1 != (int *)0x0) {
    FUN_801c83e0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_9,0x9a,param_10,param_11,param_12);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}
