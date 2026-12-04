// ===== 801aa610 FUN_801aa610 =====

undefined4
FUN_801aa610(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            ,undefined4 param_10,int param_11,int param_12,int param_13)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined8 uVar4;
  
  FUN_801c1998();
  piVar2 = param_9 + 0x3c6;
  iVar1 = 0;
  piVar3 = piVar2;
  do {
    (**(code **)(*piVar3 + 0xc))(piVar3);
    FUN_801c1964(piVar3);
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 0x3f;
  } while (iVar1 < 0x20);
  FUN_801c1588();
  piVar3 = param_9 + 0xba6;
  iVar1 = 0;
  do {
    (**(code **)(*piVar2 + 0xc))(piVar2);
    uVar4 = FUN_801c1554(piVar3);
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 0x40;
    piVar2 = piVar2 + 0x3f;
  } while (iVar1 < 0x10);
  FUN_801e7148(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13);
  iVar1 = FUN_80031be0(param_9[0x1c],s_BIP01_HEAD_8033b15c);
  if (iVar1 != 0) {
    FUN_8007b13c(iVar1,FUN_801aa230);
    *(int **)(iVar1 + 0x60) = param_9;
  }
  (**(code **)(*param_9 + 200))(param_9,param_9[0x6f]);
  param_9[0x33e] = 0;
  param_9[0x27] = param_9[0x27] | 0x8000000;
  if (DAT_80571341 == '\0') {
    DAT_80571348 = &DAT_80371e90;
    iRam8057134c = FUN_801c38ac(&DAT_80571348);
    DAT_80571348 = &DAT_80373150;
    DAT_80571341 = '\x01';
  }
  FUN_801c3608((int)(param_9 + 0x33f),iRam8057134c);
  FUN_801c2c98(param_9,0x13,-0x7fc8e5a0);
  param_9[0xfa7] = 0;
  (**(code **)(*param_9 + 0xc))(param_9);
  return 1;
}
