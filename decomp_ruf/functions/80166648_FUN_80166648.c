// ===== 80166648 FUN_80166648 =====

int FUN_80166648(undefined8 param_1,undefined8 param_2,double param_3,double param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int *param_9,int param_10,int *param_11,undefined4 param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  int *piVar4;
  double dVar5;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (param_9[0x40] == 7) {
    piVar4 = *(int **)(param_10 + 0x2c);
    if ((piVar4 != (int *)0x0) && (iVar1 = FUN_800b1aa4((int)param_9,0x27), iVar1 == 0)) {
      FUN_800b52b4((int)param_9);
      pfVar2 = (float *)(**(code **)(*param_9 + 0x28))(param_9);
      pfVar3 = (float *)(**(code **)(*piVar4 + 0x28))(piVar4);
      local_28 = *pfVar3;
      local_24 = pfVar3[1];
      local_20 = pfVar3[2];
      FUN_802343a4(&local_28,pfVar2,&local_28);
      local_14 = FLOAT_80574ba8;
      local_18 = FLOAT_80574ba8;
      local_1c = FLOAT_80574ba8;
      FUN_802343e4(&local_28,&local_1c);
      dVar5 = thunk_FUN_8025f2dc((double)local_1c,(double)local_14);
      if ((float)dVar5 <= FLOAT_80574bac) {
        dVar5 = thunk_FUN_8025f2dc((double)local_1c,(double)local_14);
        if (FLOAT_80574bb4 < (float)dVar5) {
          dVar5 = thunk_FUN_8025f2dc((double)local_1c,(double)local_14);
          dVar5 = (double)(float)dVar5;
        }
        else {
          dVar5 = thunk_FUN_8025f2dc((double)local_1c,(double)local_14);
          dVar5 = (double)(FLOAT_80574bb0 + (float)dVar5);
        }
      }
      else {
        dVar5 = thunk_FUN_8025f2dc((double)local_1c,(double)local_14);
        dVar5 = (double)((float)dVar5 - FLOAT_80574bb0);
      }
      (**(code **)(*param_9 + 0x24))(dVar5,param_9);
      FUN_800b31a0((int)param_9,0x27);
    }
    iVar1 = 2;
  }
  else if (param_9[0x40] == 8) {
    iVar1 = 2;
  }
  else {
    iVar1 = FUN_800b4010(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  return iVar1;
}
