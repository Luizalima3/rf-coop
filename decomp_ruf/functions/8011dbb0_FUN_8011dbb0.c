// ===== 8011dbb0 FUN_8011dbb0 =====

void FUN_8011dbb0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float local_c0;
  float local_bc;
  float local_b8;
  float afStack_b0 [12];
  float local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float afStack_50 [17];
  
  if (DAT_80571288 == '\0') {
    iVar3 = FUN_8011d534(param_1);
    FUN_802e619c(&DAT_804bc390,iVar3);
    FUN_802551b8(&DAT_804bc390,FUN_800fe6a4,(undefined4 *)&DAT_804bc380);
    DAT_80571288 = '\x01';
  }
  FUN_802342e8((double)DAT_804bc394,(double)DAT_804bc39c,(double)DAT_804bc390,(double)DAT_804bc398,
               (double)FLOAT_8057128c,(double)FLOAT_80570808,afStack_50);
  FUN_802543b0(afStack_50,1);
  FUN_80233740(&local_80);
  local_bc = *(float *)(param_1 + 0x134);
  local_c0 = *(float *)(param_1 + 0x130);
  local_b8 = FLOAT_8057424c;
  FUN_80233d2c((double)local_c0,(double)local_bc,(double)FLOAT_8057424c,&local_80,&local_80);
  FUN_802f01bc((double)FLOAT_80574248,(double)FLOAT_80574248,
               (double)(FLOAT_8057425c * *(float *)(param_1 + 0x138)),afStack_b0);
  FUN_802337a0(&local_80,afStack_b0,&local_80);
  local_c0 = *(float *)(param_1 + 0x128);
  local_bc = *(float *)(param_1 + 300);
  local_b8 = FLOAT_80574248;
  FUN_8011d808(&local_c0,&local_bc);
  FUN_80233cb8((double)local_c0,(double)local_bc,(double)local_b8,&local_80,&local_80);
  fVar2 = FLOAT_80574260;
  fVar1 = FLOAT_8057424c;
  if (DAT_80571100 == 1) {
    *(byte *)(param_2 + 0x50) = *(byte *)(param_2 + 0x50) | 0x20;
    *(float *)(param_2 + 0x44) = fVar2;
    *(float *)(param_2 + 0x48) = fVar1;
  }
  else {
    *(byte *)(param_2 + 0x50) = *(byte *)(param_2 + 0x50) & 0xdf;
  }
  *(float *)(param_2 + 0x34) = DAT_804bc390;
  *(float *)(param_2 + 0x38) = DAT_804bc394;
  *(float *)(param_2 + 0x3c) = DAT_804bc398;
  *(float *)(param_2 + 0x40) = DAT_804bc39c;
  *(float *)(param_2 + 4) = local_80;
  *(undefined4 *)(param_2 + 8) = local_7c;
  *(undefined4 *)(param_2 + 0xc) = local_78;
  *(undefined4 *)(param_2 + 0x10) = local_74;
  *(undefined4 *)(param_2 + 0x14) = local_70;
  *(undefined4 *)(param_2 + 0x18) = local_6c;
  *(undefined4 *)(param_2 + 0x1c) = local_68;
  *(undefined4 *)(param_2 + 0x20) = local_64;
  *(undefined4 *)(param_2 + 0x24) = local_60;
  *(undefined4 *)(param_2 + 0x28) = local_5c;
  *(undefined4 *)(param_2 + 0x2c) = local_58;
  *(undefined4 *)(param_2 + 0x30) = local_54;
  return;
}
