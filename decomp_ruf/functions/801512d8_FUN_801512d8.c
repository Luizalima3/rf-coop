// ===== 801512d8 FUN_801512d8 =====

void FUN_801512d8(undefined4 param_1,int *param_2)

{
  int iVar1;
  float *pfVar2;
  double dVar3;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar1 = FUN_800b3304();
  if ((iVar1 != 0) && (iVar1 = param_2[0x5a6], param_2[0x5a6] = iVar1 + 1, 0x3c < iVar1 + 1)) {
    pfVar2 = (float *)FUN_800b3344((int)param_2);
    local_28 = *pfVar2;
    local_24 = pfVar2[1];
    local_20 = pfVar2[2];
    FUN_802343a4(&local_28,(float *)(param_2 + 0x33d),&local_28);
    local_14 = FLOAT_8057480c;
    local_18 = FLOAT_8057480c;
    local_1c = FLOAT_8057480c;
    FUN_802343e4(&local_28,&local_1c);
    dVar3 = thunk_FUN_8025f2dc((double)local_1c,(double)local_14);
    if ((float)dVar3 <= FLOAT_80574810) {
      dVar3 = thunk_FUN_8025f2dc((double)local_1c,(double)local_14);
      if (FLOAT_80574818 < (float)dVar3) {
        dVar3 = thunk_FUN_8025f2dc((double)local_1c,(double)local_14);
        dVar3 = (double)(float)dVar3;
      }
      else {
        dVar3 = thunk_FUN_8025f2dc((double)local_1c,(double)local_14);
        dVar3 = (double)(FLOAT_80574814 + (float)dVar3);
      }
    }
    else {
      dVar3 = thunk_FUN_8025f2dc((double)local_1c,(double)local_14);
      dVar3 = (double)((float)dVar3 - FLOAT_80574814);
    }
    (**(code **)(*param_2 + 0x24))(dVar3,param_2);
    param_2[0x3a2] = param_2[0x3a2] | param_2[0x3a2] ^ 0x80000000U;
  }
  return;
}
