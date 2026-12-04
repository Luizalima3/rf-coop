// ===== 801c6044 FUN_801c6044 =====

uint FUN_801c6044(int param_1,int *param_2)

{
  uint uVar1;
  float *pfVar2;
  int *piVar3;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  float afStack_1c [4];
  
  if (*(int *)(param_1 + 0xec) < 1) {
    if (FLOAT_80575d50 <= *(float *)(param_2[0x1c] + 0x54)) {
      FUN_8010a75c(-0x7fb46260,0x245f);
      FUN_801c3228((int)param_2,afStack_1c);
      local_4c = DAT_804890ec;
      local_48 = DAT_804890f0;
      local_44 = DAT_804890f4;
      FUN_802343c8((double)FLOAT_80575ce0,&local_4c,&local_4c);
      pfVar2 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
      local_40 = *pfVar2;
      local_3c = pfVar2[1];
      local_38 = pfVar2[2];
      FUN_80234380(&local_40,&local_4c,&local_40);
      local_28 = local_40;
      local_24 = local_3c;
      local_20 = local_38;
      local_58 = DAT_804890ec;
      local_54 = DAT_804890f0;
      local_50 = DAT_804890f4;
      FUN_802343c8((double)FLOAT_80575cf8,&local_58,&local_58);
      local_34 = local_58;
      local_30 = local_54;
      local_2c = local_50;
      piVar3 = (int *)FUN_801c192c();
      if (piVar3 != (int *)0x0) {
        FUN_801c1ab8(piVar3,&local_28,(int *)&local_34);
      }
      FUN_80234380(&DAT_804890ec,afStack_1c,&local_34);
      FUN_802343e4(&local_34,&local_34);
      FUN_802343c8((double)FLOAT_80575cf8,&local_34,&local_34);
      piVar3 = (int *)FUN_801c192c();
      if (piVar3 != (int *)0x0) {
        FUN_801c1ab8(piVar3,&local_28,(int *)&local_34);
      }
      FUN_802343c8((double)FLOAT_80575d44,afStack_1c,afStack_1c);
      FUN_80234380(&DAT_804890ec,afStack_1c,&local_34);
      FUN_802343e4(&local_34,&local_34);
      FUN_802343c8((double)FLOAT_80575cf8,&local_34,&local_34);
      piVar3 = (int *)FUN_801c192c();
      if (piVar3 != (int *)0x0) {
        FUN_801c1ab8(piVar3,&local_28,(int *)&local_34);
      }
      *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + 1;
    }
  }
  uVar1 = countLeadingZeros(param_2[0x44]);
  return uVar1 >> 5;
}
