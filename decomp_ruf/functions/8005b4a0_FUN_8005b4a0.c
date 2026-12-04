// ===== 8005b4a0 FUN_8005b4a0 =====

bool FUN_8005b4a0(undefined4 param_1,float *param_2,int param_3,float *param_4)

{
  double dVar1;
  float fVar2;
  int iVar3;
  byte local_28;
  byte local_27;
  byte local_26;
  byte local_25;
  undefined4 local_20;
  uint uStack_1c;
  undefined4 local_18;
  uint uStack_14;
  
  local_20 = 0x43300000;
  local_18 = 0x43300000;
  iVar3 = FUN_8008b524((double)*param_2,(double)param_2[2],
                       (int)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150),&local_28,param_3,1);
  fVar2 = FLOAT_8057241c;
  dVar1 = DOUBLE_805723c8;
  if (iVar3 != 0) {
    *param_4 = DAT_803d2790;
    param_4[1] = DAT_803d2794;
    param_4[2] = DAT_803d2798;
    param_4[3] = DAT_803d279c;
    uStack_1c = (uint)local_27;
    uStack_14 = (uint)local_28;
    DAT_803d279c = (float)((double)CONCAT44(local_20,(uint)local_25) - dVar1) / fVar2;
    DAT_803d2798 = (float)((double)CONCAT44(local_18,(uint)local_26) - dVar1) / fVar2;
    DAT_803d2794 = (float)((double)CONCAT44(local_20,uStack_1c) - dVar1) / fVar2;
    DAT_803d2790 = (float)((double)CONCAT44(local_18,uStack_14) - dVar1) / fVar2;
    FUN_8003d818((double)DAT_803d2790,(double)DAT_803d2794,(double)DAT_803d2798,(double)DAT_803d279c
                );
  }
  return iVar3 != 0;
}
