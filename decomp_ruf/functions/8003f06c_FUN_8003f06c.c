// ===== 8003f06c FUN_8003f06c =====

void FUN_8003f06c(void)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  uint uStack_2c;
  longlong local_28;
  
  iVar2 = FUN_80255a0c();
  pfVar3 = (float *)FUN_8003db90();
  pfVar4 = (float *)FUN_8004ca64();
  pfVar5 = (float *)FUN_8004d9ac();
  pfVar6 = (float *)FUN_8004d99c();
  uStack_2c = (uint)*(byte *)(iVar2 + 3);
  local_30 = 0x43300000;
  iVar1 = (int)((float)((double)CONCAT44(0x43300000,uStack_2c) - DOUBLE_80571fc8) *
               FLOAT_80571fc4 *
               (FLOAT_80571fb8 + pfVar3[2] * pfVar5[2] + *pfVar3 * *pfVar5 + pfVar3[1] * pfVar5[1]))
  ;
  local_28 = (longlong)iVar1;
  *(char *)(iVar2 + 3) = (char)iVar1;
  local_78 = *pfVar5 + *pfVar3;
  local_74 = pfVar5[1] + pfVar3[1];
  local_70 = pfVar5[2] + pfVar3[2];
  FUN_802343e4(&local_78,&local_78);
  FUN_80234484(pfVar6,&local_78,&local_6c);
  FUN_802343e4(&local_6c,&local_6c);
  local_60 = local_6c;
  local_50 = *pfVar6;
  local_40 = local_78;
  local_5c = local_68;
  local_4c = pfVar6[1];
  local_3c = local_74;
  local_58 = local_64;
  local_48 = pfVar6[2];
  local_38 = local_70;
  local_54 = FLOAT_80571fbc;
  local_44 = FLOAT_80571fbc;
  local_34 = FLOAT_80571fbc;
  FUN_802337a0(&local_60,pfVar4,&local_60);
  FUN_80233964(&local_60,&local_60);
  FUN_802337a0((float *)&DAT_803be640,&local_60,(float *)&DAT_803be6d0);
  FUN_80255a58();
  return;
}
