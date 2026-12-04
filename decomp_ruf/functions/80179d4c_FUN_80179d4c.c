// ===== 80179d4c FUN_80179d4c =====

void FUN_80179d4c(float *param_1,float *param_2)

{
  bool bVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float fVar5;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  fVar2 = DAT_804890cc;
  if (DAT_80570890 == 0) {
    iVar3 = DAT_805710e0 * 0x6d0;
    local_2c = *(float *)(&DAT_803d1a08 + iVar3);
    local_28 = *(float *)(&DAT_803d1a0c + iVar3);
    local_24 = *(float *)(&DAT_803d1a10 + iVar3);
    FUN_802343a4(&local_2c,(float *)(&DAT_803d19fc + iVar3),&local_2c);
    bVar1 = false;
    local_28 = FLOAT_80575010;
    if ((FLOAT_80575010 == local_2c) && (FLOAT_80575010 == local_24)) {
      bVar1 = true;
    }
    if (!bVar1) {
      FUN_802343e4(&local_2c,&local_2c);
    }
    FUN_802343c8((double)FLOAT_80575014,&local_2c,&local_2c);
    local_38 = *(float *)(&DAT_803d19fc + iVar3);
    local_34 = *(undefined4 *)(&DAT_803d1a00 + iVar3);
    local_30 = *(undefined4 *)(&DAT_803d1a04 + iVar3);
    FUN_80234380(&local_38,&local_2c,&local_38);
    fVar5 = param_2[1];
    fVar2 = param_2[2];
    *param_1 = *param_2;
    param_1[1] = fVar5;
    param_1[2] = fVar2;
    FUN_802343a4(param_1,&local_38,param_1);
  }
  else if (DAT_804863d8 == (int *)0x0) {
    *param_1 = DAT_804890c8;
    param_1[1] = fVar2;
    param_1[2] = DAT_804890d0;
  }
  else {
    pfVar4 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    local_20 = *pfVar4;
    local_1c = pfVar4[1];
    fVar5 = param_2[1];
    fVar2 = param_2[2];
    local_18 = pfVar4[2];
    *param_1 = *param_2;
    param_1[1] = fVar5;
    param_1[2] = fVar2;
    FUN_802343a4(param_1,&local_20,param_1);
  }
  return;
}
