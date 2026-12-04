// ===== 800da36c FUN_800da36c =====

undefined4 FUN_800da36c(int param_1,undefined4 *param_2,int param_3)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  int local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(int *)(param_1 + 0x98) == 0) {
    uVar2 = 0;
  }
  else {
    if (*(int *)(param_3 + 4) == 2) {
      fVar1 = FLOAT_805739f4;
    }
    else {
      fVar1 = *(float *)(param_3 + 0x20);
    }
    local_68 = FLOAT_805739e8;
    local_6c = FLOAT_805739e8;
    local_70 = FLOAT_805739e8;
    local_30 = FLOAT_805739e8;
    local_34 = FLOAT_805739e8;
    local_38 = FLOAT_805739e8;
    local_78 = 0;
    local_64 = DAT_804890c8;
    local_60 = DAT_804890cc;
    local_5c = DAT_804890d0;
    local_44 = DAT_804890c8;
    local_40 = DAT_804890cc;
    local_3c = DAT_804890d0;
    local_14 = 0;
    local_1c = 0;
    local_18 = 0;
    local_74 = FLOAT_805739f8;
    local_20 = FLOAT_805739e8;
    local_24 = FLOAT_805739e8;
    local_28 = FLOAT_805739e8;
    local_2c = FLOAT_805739e8;
    local_4c = FLOAT_805739e8;
    local_50 = FLOAT_805739e8;
    local_54 = FLOAT_805739e8;
    local_58 = FLOAT_805739e8;
    iVar3 = FUN_800ca994((double)fVar1,(float *)(param_1 + 0x80),&local_78,(float *)(param_3 + 8),
                         (float *)(param_3 + 0x14));
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
      *param_2 = local_70;
      param_2[1] = local_6c;
      param_2[2] = local_68;
    }
  }
  return uVar2;
}
