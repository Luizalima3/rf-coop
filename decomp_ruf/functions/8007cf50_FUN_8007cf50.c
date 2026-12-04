// ===== 8007cf50 FUN_8007cf50 =====

void FUN_8007cf50(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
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
    local_24 = DAT_803503cc;
    local_20 = DAT_803503d0;
    local_1c = DAT_803503d4;
    local_18 = DAT_803503d8;
    local_14 = DAT_803503dc;
    local_28 = DAT_803503c8 * *(float *)(iVar2 + 8);
    FUN_8007ca18(param_1,param_2,&local_28,1,0,1);
  }
  return;
}
