// ===== 801f3188 FUN_801f3188 =====

void FUN_801f3188(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 extraout_f1;
  undefined8 uVar6;
  
  param_9[0x3f7] = 0;
  param_9[0x3f8] = 0;
  piVar1 = (int *)FUN_801f4adc(0x2010);
  piVar2 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    param_13 = 0x100;
    piVar2 = FUN_80255464(piVar1,&LAB_801f3380,FUN_801f339c,0x20,0x100);
  }
  param_9[0x3f9] = piVar2;
  piVar1 = (int *)FUN_801f4adc(0x1210);
  piVar2 = (int *)0x0;
  uVar6 = extraout_f1;
  if (piVar1 != (int *)0x0) {
    param_13 = 0x40;
    piVar2 = FUN_80255464(piVar1,&LAB_801f4654,FUN_801f4690,0x48,0x40);
  }
  param_9[0x3fa] = piVar2;
  iVar5 = 8;
  puVar3 = param_9;
  puVar4 = param_9;
  do {
    puVar3[0x3c5] = 0xffffffff;
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4[5] = 0;
    puVar3[0x3c6] = 0xffffffff;
    puVar4[6] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[10] = 0;
    puVar4[0xb] = 0;
    puVar3[0x3c7] = 0xffffffff;
    puVar4[0xc] = 0;
    puVar4[0xd] = 0;
    puVar4[0xe] = 0;
    puVar4[0xf] = 0;
    puVar4[0x10] = 0;
    puVar4[0x11] = 0;
    puVar3[0x3c8] = 0xffffffff;
    puVar4[0x12] = 0;
    puVar4[0x13] = 0;
    puVar4[0x14] = 0;
    puVar4[0x15] = 0;
    puVar4[0x16] = 0;
    puVar4[0x17] = 0;
    puVar3[0x3c9] = 0xffffffff;
    puVar3 = puVar3 + 5;
    puVar4[0x18] = 0;
    puVar4[0x19] = 0;
    puVar4[0x1a] = 0;
    puVar4[0x1b] = 0;
    puVar4[0x1c] = 0;
    puVar4[0x1d] = 0;
    puVar4 = puVar4 + 0x1e;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  param_9[0x3f3] = 0xffffffff;
  param_9[0xf0] = DAT_805712b4;
  param_9[0x3f4] = param_9[0x3f5];
  if (param_10 == 1) {
    FUN_801f3674(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,1,puVar3
                 ,puVar4,param_13,param_14,param_15,param_16);
    if (0 < (int)param_9[0x3c4]) {
      param_9[0x3f4] = param_9[0x3c2];
    }
  }
  else if (param_10 < 1) {
    if ((-1 < param_10) &&
       (FUN_801f3674(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,0,
                     puVar3,puVar4,param_13,param_14,param_15,param_16), 0 < (int)param_9[0x3c4])) {
      param_9[0x3f4] = param_9[0x3c2];
    }
  }
  else if (param_10 < 3) {
    FUN_801f3810(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,2,puVar3
                 ,puVar4,param_13,param_14,param_15,param_16);
  }
  return;
}
