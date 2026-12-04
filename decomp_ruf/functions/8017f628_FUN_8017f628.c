// ===== 8017f628 FUN_8017f628 =====

undefined4 FUN_8017f628(int *param_1)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  double dVar5;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  if ((param_1[0x20] == 0) && (param_1[0x21] == 0)) {
    pfVar3 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    pfVar4 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_20 = *pfVar4;
    local_1c = pfVar4[1];
    local_18 = pfVar4[2];
    FUN_802343a4(&local_20,pfVar3,&local_20);
    local_1c = FLOAT_80575048;
    dVar5 = FUN_80234428(&local_20);
    if (dVar5 < (double)FLOAT_80575098) {
      local_24 = FLOAT_80575048;
      local_28 = FLOAT_80575048;
      local_2c = FLOAT_80575048;
      FUN_80079000((double)FLOAT_80575088,(double)FLOAT_80575088,&local_2c);
      FUN_80234380(&local_2c,(float *)(&DAT_803d19fc + DAT_805710e0 * 0x6d0),&local_2c);
      iVar2 = DAT_805710e0 * 0x6d0;
      local_38 = *(float *)(&DAT_803d1a08 + iVar2);
      local_34 = *(float *)(&DAT_803d1a0c + iVar2);
      local_30 = *(float *)(&DAT_803d1a10 + iVar2);
      FUN_802343a4(&local_38,(float *)(&DAT_803d19fc + iVar2),&local_38);
      bVar1 = false;
      if (((FLOAT_80575048 == local_38) && (FLOAT_80575048 == local_34)) &&
         (FLOAT_80575048 == local_30)) {
        bVar1 = true;
      }
      if (!bVar1) {
        FUN_802343e4(&local_38,&local_38);
      }
      FUN_802343c8((double)FLOAT_805750a4,&local_38,&local_38);
      FUN_80234380(&local_2c,&local_38,&local_2c);
      FUN_8017fa88((int)param_1,&local_2c);
      return 1;
    }
  }
  return 0;
}
