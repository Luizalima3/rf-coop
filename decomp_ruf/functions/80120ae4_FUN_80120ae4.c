// ===== 80120ae4 FUN_80120ae4 =====

void FUN_80120ae4(undefined4 param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  undefined8 uVar4;
  float local_78 [4];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  float local_54 [4];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  uVar4 = FUN_802559f8();
  uVar3 = FUN_803014dc(*(int *)((ulonglong)uVar4 >> 0x20),*(uint *)uVar4);
  if ((uVar3 & 0x10) == 0) {
    uVar3 = ((uint *)uVar4)[0x14];
    local_54[0] = DAT_803396d8;
    local_54[1] = (float)DAT_803396dc;
    local_54[2] = (float)DAT_803396e0;
    local_54[3] = (float)DAT_803396e4;
    local_44 = DAT_803396e8;
    local_40 = DAT_803396ec;
    local_3c = DAT_803396f0;
    local_38 = DAT_803396f4;
    local_34 = DAT_803396f8;
    local_78[0] = DAT_803396fc;
    local_78[1] = (float)DAT_80339700;
    local_78[2] = (float)DAT_80339704;
    local_78[3] = (float)DAT_80339708;
    local_68 = DAT_8033970c;
    local_64 = DAT_80339710;
    local_60 = DAT_80339714;
    local_5c = DAT_80339718;
    local_58 = DAT_8033971c;
    fVar1 = FLOAT_805742a8;
    fVar2 = FLOAT_805742ac;
    if (-1 < (int)uVar3) {
      fVar1 = local_54[uVar3];
      fVar2 = local_78[uVar3];
    }
    FUN_80179fb8((double)fVar1,(double)fVar2,param_3,2);
  }
  FUN_80255a44();
  return;
}
