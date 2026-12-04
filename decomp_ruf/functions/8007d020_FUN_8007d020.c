// ===== 8007d020 FUN_8007d020 =====

void FUN_8007d020(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float local_28;
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar2 = *(int *)(param_2 + 100);
  iVar1 = FUN_8007cd58(param_2);
  if (iVar1 == 0) {
    FUN_802337a0(*(float **)(param_2 + 0x30),*(float **)(param_2 + 0x4c),*(float **)(param_2 + 0x50)
                );
  }
  else {
    local_24 = DAT_803503e4;
    local_1c = DAT_803503ec;
    local_18 = DAT_803503f0;
    local_14 = DAT_803503f4;
    local_28 = DAT_803503e0 * *(float *)(iVar2 + 8);
    local_20 = DAT_803503e8 * *(float *)(iVar2 + 8);
    FUN_8007ca18(param_1,param_2,&local_28,1,1,0);
  }
  return;
}
