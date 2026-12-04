// ===== 800da5a8 FUN_800da5a8 =====

int * FUN_800da5a8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  int *piVar1;
  
  if (param_2 == 0x2e8) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_8006bb94();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        piVar1 = (int *)FUN_80040cd8(*piVar1,0xe0,piVar1[3],piVar1 + 6);
      }
      else {
        piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0xe0);
      }
    }
    else {
      piVar1 = (int *)FUN_80040db8(*piVar1,0xe0,piVar1[3],piVar1 + 6);
    }
    if (piVar1 != (int *)0x0) {
      FUN_801a66e4(piVar1);
    }
    (**(code **)(*piVar1 + 0x48))(piVar1,param_2,param_3,&DAT_804890c8,param_4,param_5);
    piVar1[0x1f] = 1;
    (**(code **)(*piVar1 + 0x50))(piVar1,param_3);
    FUN_801a6adc(piVar1);
  }
  return piVar1;
}
