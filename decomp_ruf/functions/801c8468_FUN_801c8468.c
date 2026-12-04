// ===== 801c8468 FUN_801c8468 =====

int FUN_801c8468(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int *param_9,undefined4 param_10,int param_11,int param_12,int param_13)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined1 local_1c;
  undefined1 local_1b;
  
  iVar4 = FUN_801e7148(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_12,param_13);
  if (iVar4 != 0) {
    local_20 = 0;
    local_1c = 0;
    local_1b = 0;
    local_30 = FLOAT_80575de4;
    local_2c = FLOAT_80575de8;
    local_28 = FLOAT_80575dec;
    local_24 = FLOAT_80575de0;
    piVar5 = (int *)FUN_800545e4();
    if (piVar5[4] == 0) {
      if (piVar5[8] == 0) {
        piVar5 = (int *)FUN_80040cd8(*piVar5,0x1e00,piVar5[3],piVar5 + 6);
      }
      else {
        piVar5 = (int *)FUN_80094e80((int)(piVar5 + 9),0x20,0x1e00);
      }
    }
    else {
      piVar5 = (int *)FUN_80040db8(*piVar5,0x1e00,piVar5[3],piVar5 + 6);
    }
    if (piVar5 != (int *)0x0) {
      FUN_801c878c(piVar5,param_9);
      iVar6 = (**(code **)(*piVar5 + 0xc4))(piVar5,param_9[0x54],0x9a,0,&local_30,0);
      if (iVar6 != 0) {
        FUN_8007b03c(&DAT_8046ad74,piVar5);
        piVar5[0x57] = DAT_8046ad78;
        piVar5[0x52] = piVar5[0x52] | 0x400000;
        piVar5[0x27] = piVar5[0x27] | 0x4000000;
        piVar5[0x6c] = 1;
        (&DAT_8048645c)[piVar5[0x54]] = (&DAT_8048645c)[piVar5[0x54]] | 4;
        piVar5[0x52] = piVar5[0x52] | 0x80000000;
      }
    }
    fVar1 = (float)param_9[0x5b] + FLOAT_80575df0;
    param_9[0x6c] = 1;
    param_9[0x27] = param_9[0x27] | 0x24000000;
    param_9[0x5b] = (int)fVar1;
    fVar1 = FLOAT_80575df4;
    if (param_9[0x52] < 0) {
      param_9[0x96] = 0;
    }
    else {
      param_9[0x33] = 1;
      param_9[0x94] = (int)fVar1;
      param_9[0x34] = (int)fVar1;
    }
    fVar3 = FLOAT_80575dfc;
    fVar2 = FLOAT_80575df8;
    fVar1 = FLOAT_80575de0;
    param_9[0x52] = param_9[0x52] | 0x2000000;
    param_9[0x21] = (int)fVar2;
    param_9[0x22] = (int)fVar1;
    param_9[0x23] = (int)fVar3;
    param_9[1] = (int)fVar2;
    param_9[2] = (int)fVar1;
    param_9[3] = (int)fVar3;
  }
  FUN_8010a6e0(-0x7fb46260);
  return iVar4;
}
