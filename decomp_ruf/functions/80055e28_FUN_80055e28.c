// ===== 80055e28 FUN_80055e28 =====

/* WARNING: Removing unreachable block (ram,0x800560b4) */
/* WARNING: Removing unreachable block (ram,0x800560ac) */
/* WARNING: Removing unreachable block (ram,0x800560a4) */
/* WARNING: Removing unreachable block (ram,0x8005609c) */
/* WARNING: Removing unreachable block (ram,0x80056094) */
/* WARNING: Removing unreachable block (ram,0x80055e58) */
/* WARNING: Removing unreachable block (ram,0x80055e50) */
/* WARNING: Removing unreachable block (ram,0x80055e48) */
/* WARNING: Removing unreachable block (ram,0x80055e40) */
/* WARNING: Removing unreachable block (ram,0x80055e38) */

void FUN_80055e28(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,int param_5)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  double dVar5;
  double in_f27;
  double dVar6;
  double in_f28;
  double dVar7;
  double in_f29;
  double dVar8;
  double in_f30;
  double dVar9;
  double in_f31;
  double dVar10;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar11;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  undefined4 local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  uVar11 = FUN_80255a0c();
  iVar2 = (int)((ulonglong)uVar11 >> 0x20);
  pfVar4 = (float *)uVar11;
  pfVar3 = (float *)(**(code **)(**(int **)(iVar2 + 0x1b4) + 0x28))();
  *param_3 = *pfVar3;
  fVar1 = pfVar3[1];
  param_3[1] = fVar1;
  param_3[2] = pfVar3[2];
  param_3[1] = fVar1 + *(float *)(iVar2 + 0x1d4);
  *param_4 = DAT_80489140;
  param_4[1] = DAT_80489144;
  param_4[2] = DAT_80489148;
  FUN_802343c8(-(double)*(float *)(iVar2 + 0x1d8),param_4,param_4);
  local_a8 = *param_3;
  local_a4 = param_3[1];
  local_a0 = param_3[2];
  FUN_80234380(&local_a8,param_4,&local_a8);
  local_98 = FLOAT_80572344;
  *pfVar4 = local_a8;
  dVar5 = (double)FLOAT_80572370;
  dVar6 = (double)FLOAT_80572374;
  pfVar4[1] = local_a4;
  pfVar4[2] = local_a0;
  pfVar4[1] = local_a4 + *(float *)(iVar2 + 0x1d0);
  local_78 = *(float *)(iVar2 + 0x134);
  local_70 = *(undefined4 *)(iVar2 + 0x13c);
  local_84 = *(float *)(iVar2 + 0x140);
  local_7c = *(undefined4 *)(iVar2 + 0x148);
  local_90 = *param_3;
  local_88 = param_3[2];
  local_9c = *pfVar4;
  local_94 = pfVar4[2];
  dVar10 = (double)*(float *)(iVar2 + 0x138);
  dVar9 = (double)*(float *)(iVar2 + 0x144);
  dVar8 = (double)pfVar4[1];
  dVar7 = (double)param_3[1];
  local_8c = local_98;
  local_80 = local_98;
  local_74 = local_98;
  param_3[1] = local_98;
  pfVar4[1] = local_98;
  if (param_5 == 0) {
    *param_3 = local_90;
    param_3[1] = local_98;
    param_3[2] = local_88;
    *pfVar4 = local_9c;
    pfVar4[1] = local_98;
    pfVar4[2] = local_94;
  }
  else {
    FUN_80054eb4(dVar5,param_3,&local_90,(float *)(iVar2 + 0x1dc),&local_84);
    FUN_80054eb4(dVar6,pfVar4,&local_9c,(float *)(iVar2 + 0x1e8),&local_78);
  }
  dVar5 = (double)FUN_80054ee0(dVar7,(double)*(float *)(iVar2 + 500),dVar9,(double)FLOAT_80572358);
  param_3[1] = (float)dVar5;
  dVar5 = (double)FUN_80054ee0(dVar8,(double)*(float *)(iVar2 + 0x1f8),dVar10,(double)FLOAT_80572358
                              );
  pfVar4[1] = (float)dVar5;
  *(float *)(iVar2 + 0x1dc) = local_90;
  *(float *)(iVar2 + 0x1e0) = local_8c;
  *(float *)(iVar2 + 0x1e4) = local_88;
  *(float *)(iVar2 + 0x1e8) = local_9c;
  *(float *)(iVar2 + 0x1ec) = local_98;
  *(float *)(iVar2 + 0x1f0) = local_94;
  *(float *)(iVar2 + 500) = (float)dVar7;
  *(float *)(iVar2 + 0x1f8) = (float)dVar8;
  FUN_80255a58();
  return;
}
