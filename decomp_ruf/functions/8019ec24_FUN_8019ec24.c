// ===== 8019ec24 FUN_8019ec24 =====

/* WARNING: Removing unreachable block (ram,0x8019ed74) */
/* WARNING: Removing unreachable block (ram,0x8019ec34) */

void FUN_8019ec24(undefined4 param_1,undefined4 param_2,int param_3,float *param_4,int param_5)

{
  int *piVar1;
  float *pfVar2;
  int iVar3;
  int extraout_r4;
  int *piVar4;
  int iVar5;
  double in_f31;
  double in_ps31_1;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  FUN_80255a0c();
  local_38 = FLOAT_805757d8;
  local_3c = FLOAT_805757d8;
  local_40 = FLOAT_805757d8;
  piVar1 = (int *)FUN_800a5f14(param_3);
  if (piVar1 != (int *)0x0) {
    pfVar2 = (float *)(**(code **)(*piVar1 + 0x28))();
    local_40 = *pfVar2;
    piVar4 = (int *)0x0;
    local_38 = pfVar2[2];
    local_3c = pfVar2[1] + (float)piVar1[0x2d];
    if ((&DAT_8035616c)[extraout_r4] == 0) {
      FUN_800d782c(extraout_r4,&local_40,(float *)&DAT_804890c8,&DAT_804b15c0);
    }
    else {
      local_4c = local_40;
      local_48 = local_3c;
      local_44 = local_38;
      piVar4 = (int *)FUN_800d7758(extraout_r4,&local_4c,(float *)&DAT_804890c8,&DAT_804b15c0);
      FUN_80157f70((int)piVar4,0x5a);
    }
    if (piVar4 != (int *)0x0) {
      iVar5 = piVar4[9];
      iVar3 = FUN_8010b43c(&DAT_804b9da0,param_5);
      piVar4[8] = iVar3;
      local_58 = *param_4;
      piVar4[9] = iVar5;
      local_54 = param_4[1];
      local_50 = param_4[2];
      FUN_801581cc(piVar4,&local_58);
    }
  }
  FUN_80255a58();
  return;
}
