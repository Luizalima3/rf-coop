// ===== 80031268 FUN_80031268 =====

float * FUN_80031268(int param_1,undefined4 param_2,int param_3,int param_4)

{
  float *pfVar1;
  char *pcVar2;
  float fVar3;
  int local_18 [4];
  
  if (param_3 == -1) {
    param_3 = *(int *)(param_1 + 0x30);
  }
  local_18[0] = param_4;
  pfVar1 = (float *)FUN_80030f50(local_18,param_1,param_2,param_3);
  if (param_3 == 1) {
    for (fVar3 = 0.0; (uint)fVar3 < (uint)pfVar1[0xd]; fVar3 = (float)((int)fVar3 + 1)) {
      if ((int)fVar3 < 0) {
        pcVar2 = (char *)0x0;
      }
      else {
        pcVar2 = (char *)(*(int *)((int)pfVar1[0x13] + 0xc) +
                         *(int *)((int)pfVar1[0x13] + 0x28) * (int)fVar3);
      }
      FUN_80030b04((float *)((int)pfVar1[0xe] + (int)pfVar1[0xf] * (int)fVar3),pcVar2,
                   (int)pfVar1[0x14]);
    }
  }
  else if (param_3 < 1) {
    if (-1 < param_3) {
      for (fVar3 = 0.0; (uint)fVar3 < (uint)pfVar1[0xd]; fVar3 = (float)((int)fVar3 + 1)) {
        if ((int)fVar3 < 0) {
          pcVar2 = (char *)0x0;
        }
        else {
          pcVar2 = (char *)(*(int *)((int)pfVar1[0x13] + 0xc) +
                           *(int *)((int)pfVar1[0x13] + 0x28) * (int)fVar3);
        }
        FUN_800309e0((float *)((int)pfVar1[0xe] + (int)pfVar1[0xf] * (int)fVar3),pcVar2,
                     (int)pfVar1[0x14]);
      }
    }
  }
  else if (param_3 < 3) {
    for (fVar3 = 0.0; (uint)fVar3 < (uint)pfVar1[0xd]; fVar3 = (float)((int)fVar3 + 1)) {
      if ((int)fVar3 < 0) {
        pcVar2 = (char *)0x0;
      }
      else {
        pcVar2 = (char *)(*(int *)((int)pfVar1[0x13] + 0xc) +
                         *(int *)((int)pfVar1[0x13] + 0x28) * (int)fVar3);
      }
      FUN_80030b70((float *)((int)pfVar1[0xe] + (int)pfVar1[0xf] * (int)fVar3),pcVar2,
                   (int)pfVar1[0x14]);
    }
  }
  FUN_800310ec(pfVar1);
  FUN_80030df0(local_18,(int)pfVar1);
  FUN_800311a4((int)pfVar1);
  return pfVar1;
}
