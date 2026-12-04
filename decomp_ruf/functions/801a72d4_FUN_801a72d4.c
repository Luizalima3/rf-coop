// ===== 801a72d4 FUN_801a72d4 =====

/* WARNING: Removing unreachable block (ram,0x801a7528) */
/* WARNING: Removing unreachable block (ram,0x801a72e4) */

void FUN_801a72d4(undefined4 param_1,int *param_2)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  double dVar6;
  double dVar7;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined1 local_2c;
  undefined1 local_2b;
  
  if ((param_2[0x3a2] & 0x40U) == 0) {
    dVar7 = (double)(float)param_2[0x5b5];
    pfVar1 = (float *)FUN_800b3344((int)param_2);
    pfVar2 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
    local_50 = *pfVar2;
    local_4c = pfVar2[1];
    local_48 = pfVar2[2];
    FUN_802343a4(&local_50,pfVar1,&local_50);
    dVar6 = FUN_80234440(&local_50);
    if (dVar6 < dVar7) {
      pfVar1 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
      local_5c = *pfVar1;
      local_58 = pfVar1[1];
      local_54 = pfVar1[2];
      iVar3 = FUN_80031cf8(param_2[0x1c],0);
      if (iVar3 != 0) {
        iVar3 = *(int *)(iVar3 + 0x50);
        local_5c = *(float *)(iVar3 + 0xc);
        local_58 = *(float *)(iVar3 + 0x1c);
        local_54 = *(float *)(iVar3 + 0x2c);
      }
      if (DAT_80356364 == 0) {
        iVar3 = FUN_800d782c(0x7e,&local_5c,(float *)&DAT_804890c8,&DAT_804b15c0);
      }
      else {
        local_64 = local_58;
        local_68 = local_5c;
        local_60 = local_54;
        iVar3 = FUN_800d7758(0x7e,&local_68,(float *)&DAT_804890c8,&DAT_804b15c0);
      }
      if (iVar3 != 0) {
        iVar4 = FUN_8010b43c(&DAT_804b9da0,-1);
        *(int *)(iVar3 + 0x20) = iVar4;
        *(undefined4 *)(iVar3 + 0x24) = 0;
      }
      FUN_8010a754(-0x7fb46260,0x101a,&local_5c);
      param_2[0x52] = param_2[0x52] | 0x8000000;
      (**(code **)(*param_2 + 0x148))(param_2);
      local_30 = 0;
      local_40 = FLOAT_805759c8;
      local_3c = FLOAT_805759c8;
      local_38 = FLOAT_805759c8;
      local_34 = FLOAT_805759c8;
      local_2c = 0;
      local_2b = 0;
      pfVar1 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
      local_40 = *pfVar1;
      local_3c = pfVar1[1];
      local_38 = pfVar1[2];
      piVar5 = FUN_800eb4f0(0x51,0,&local_40,0);
      FUN_8007b03c(&DAT_8046ad74,piVar5);
      piVar5[0x27] = piVar5[0x27] | 0x8000000;
      piVar5[0x57] = DAT_8046ad78;
    }
    FUN_800b333c((int)param_2);
  }
  return;
}
