// ===== 8013ceb8 FUN_8013ceb8 =====

void FUN_8013ceb8(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
                 uint param_6,int param_7)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  double dVar4;
  undefined8 uVar5;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_38;
  uint uStack_34;
  undefined4 local_30;
  uint uStack_2c;
  longlong local_28;
  
  uVar5 = FUN_80255a04();
  uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uVar2 = (uint)uVar5;
  local_38 = 0x43300000;
  local_30 = 0x43300000;
  if (((int)param_3 < 1) || (10 < (int)param_3)) {
    param_3 = FUN_800adf14(param_3,1,10);
  }
  if (((int)uVar2 < 1) || (99 < (int)uVar2)) {
    uVar2 = FUN_800adf14(uVar2,1,99);
  }
  if (param_6 == 0x7fffffff) {
    uStack_34 = param_4 ^ 0x80000000;
    uStack_2c = param_5 ^ 0x80000000;
    dVar4 = (double)FUN_80089fc8((double)(float)((double)(CONCAT44(local_38,param_4) ^ 0x80000000) -
                                                DOUBLE_80574408),
                                 (double)(float)((double)(CONCAT44(local_30,param_5) ^ 0x80000000) -
                                                DOUBLE_80574408),
                                 &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
    param_6 = (uint)dVar4;
    local_28 = (longlong)(int)param_6;
  }
  uStack_2c = param_6 ^ 0x80000000;
  uStack_34 = param_5 ^ 0x80000000;
  local_48 = (float)((double)(CONCAT44(local_38,param_4) ^ 0x80000000) - DOUBLE_80574408);
  local_44 = (float)((double)(CONCAT44(local_30,param_6) ^ 0x80000000) - DOUBLE_80574408);
  local_40 = (float)((double)(CONCAT44(local_38,param_5) ^ 0x80000000) - DOUBLE_80574408);
  if (param_7 == 0) {
    piVar3 = (int *)FUN_8006bb94();
    if (piVar3[4] == 0) {
      if (piVar3[8] == 0) {
        piVar3 = (int *)FUN_80040cd8(*piVar3,0xb8,piVar3[3],piVar3 + 6);
      }
      else {
        piVar3 = (int *)FUN_80094e80((int)(piVar3 + 9),0x20,0xb8);
      }
    }
    else {
      piVar3 = (int *)FUN_80040db8(*piVar3,0xb8,piVar3[3],piVar3 + 6);
    }
    if (piVar3 != (int *)0x0) {
      FUN_800d5c2c(piVar3);
    }
    (**(code **)(*piVar3 + 0x48))(piVar3,uVar1,&local_48,&DAT_804890c8,param_3 & 0xff,uVar2 & 0xff);
    piVar3[0x1f] = 1;
    (**(code **)(*piVar3 + 0x50))(piVar3,&local_48);
    (**(code **)(*piVar3 + 0x1c))(piVar3,&local_48);
    FUN_800cf688(piVar3[0x29]);
  }
  else {
    piVar3 = (int *)FUN_8006bb94();
    if (piVar3[4] == 0) {
      if (piVar3[8] == 0) {
        piVar3 = (int *)FUN_80040cd8(*piVar3,0xe0,piVar3[3],piVar3 + 6);
      }
      else {
        piVar3 = (int *)FUN_80094e80((int)(piVar3 + 9),0x20,0xe0);
      }
    }
    else {
      piVar3 = (int *)FUN_80040db8(*piVar3,0xe0,piVar3[3],piVar3 + 6);
    }
    if (piVar3 != (int *)0x0) {
      FUN_801a66e4(piVar3);
    }
    (**(code **)(*piVar3 + 0x48))(piVar3,uVar1,&local_48,&DAT_804890c8,param_3 & 0xff,uVar2 & 0xff);
    piVar3[0x1f] = 1;
    (**(code **)(*piVar3 + 0x50))(piVar3,&local_48);
    (**(code **)(*piVar3 + 0x1c))(piVar3,&local_48);
    FUN_801a6adc(piVar3);
  }
  FUN_80255a50();
  return;
}
