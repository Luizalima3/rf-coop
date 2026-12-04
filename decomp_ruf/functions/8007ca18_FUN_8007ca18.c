// ===== 8007ca18 FUN_8007ca18 =====

/* WARNING: Removing unreachable block (ram,0x8007cd38) */
/* WARNING: Removing unreachable block (ram,0x8007cd30) */
/* WARNING: Removing unreachable block (ram,0x8007ca30) */
/* WARNING: Removing unreachable block (ram,0x8007ca28) */

void FUN_8007ca18(undefined4 param_1,undefined4 param_2,float *param_3,int param_4,int param_5,
                 int param_6)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  double dVar10;
  double in_f30;
  double in_f31;
  double dVar11;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar12;
  float afStack_c8 [3];
  float afStack_bc [3];
  float local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float afStack_98 [3];
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar12 = FUN_802559f4();
  iVar2 = (int)((ulonglong)uVar12 >> 0x20);
  iVar4 = (int)uVar12;
  pfVar8 = *(float **)(iVar4 + 0x50);
  pfVar7 = *(float **)(iVar4 + 0x30);
  dVar11 = (double)*(float *)(*(int *)(iVar4 + 0x3c) + 0x38);
  iVar9 = *(int *)(iVar4 + 100);
  local_74 = pfVar8[3];
  local_70 = pfVar8[7];
  local_6c = pfVar8[0xb];
  FUN_802337a0(pfVar7,*(float **)(iVar4 + 0x4c),pfVar8);
  if (DAT_80570700 != '\0') {
    local_80 = pfVar7[3];
    local_7c = pfVar7[7];
    local_78 = pfVar7[0xb];
    FUN_80234380(&local_74,(float *)(iVar9 + 0xc),&local_68);
    FUN_802343c8((double)param_3[3],(float *)(iVar9 + 0xc),(float *)(iVar9 + 0xc));
    local_8c = pfVar8[3];
    local_88 = pfVar8[7];
    local_84 = pfVar8[0xb];
    FUN_802343a4(&local_8c,&local_80,afStack_98);
    FUN_802343e4(afStack_98,afStack_98);
    if ((param_6 != 0) && (iVar4 = *(int *)(*(int *)(iVar2 + 0x4c) + 0x3c), iVar4 != 0)) {
      FUN_8007c7e8(&local_68,&local_80,(float *)(iVar9 + 0xc),iVar2,iVar4,(int)param_3);
    }
    piVar6 = (int *)(iVar9 + 0x18);
    for (iVar4 = 0; iVar4 < *(short *)(iVar9 + 6); iVar4 = iVar4 + 1) {
      iVar5 = *piVar6;
      iVar3 = *(int *)(iVar5 + 0x50);
      local_b0 = *(float *)(iVar3 + 0xc);
      local_ac = *(undefined4 *)(iVar3 + 0x1c);
      local_a8 = *(undefined4 *)(iVar3 + 0x2c);
      FUN_802343a4(&local_68,&local_b0,&local_a4);
      dVar10 = (double)FUN_8004c730(&local_a4,&local_a4);
      if ((double)(float)piVar6[1] < dVar10) {
        dVar10 = (double)(param_3[2] * (float)((double)(float)piVar6[1] - dVar10));
        FUN_8004c70c(dVar10,(float *)(iVar9 + 0xc),&local_a4,(float *)(iVar9 + 0xc));
        iVar3 = *(int *)(iVar5 + 100);
        if (iVar3 != 0) {
          *(float *)(iVar3 + 0xc) =
               -(float)((double)local_a4 * dVar10 - (double)*(float *)(iVar3 + 0xc));
          *(float *)(*(int *)(iVar5 + 100) + 0x10) =
               -(float)((double)local_a0 * dVar10 - (double)*(float *)(*(int *)(iVar5 + 100) + 0x10)
                       );
          *(float *)(*(int *)(iVar5 + 100) + 0x14) =
               -(float)((double)local_9c * dVar10 - (double)*(float *)(*(int *)(iVar5 + 100) + 0x14)
                       );
        }
      }
      if ((param_6 != 0) && (iVar3 = *(int *)(*(int *)(iVar2 + 0x4c) + 0x3c), iVar3 != 0)) {
        FUN_8007c7e8(&local_68,&local_b0,(float *)(iVar9 + 0xc),iVar2,iVar3,(int)param_3);
      }
      piVar6 = piVar6 + 2;
    }
    FUN_802343a4(&local_68,&local_80,afStack_bc);
    dVar10 = (double)FUN_8004c730(afStack_bc,afStack_bc);
    FUN_8004c70c(dVar11,&local_68,afStack_bc,&local_80);
    pfVar8[3] = local_68;
    pfVar8[7] = local_64;
    pfVar8[0xb] = local_60;
    if (dVar10 <= dVar11) {
      if (param_4 != 0) {
        FUN_8004c70c((double)(param_3[2] * (float)(dVar11 - dVar10)),(float *)(iVar9 + 0xc),
                     afStack_bc,(float *)(iVar9 + 0xc));
      }
    }
    else {
      FUN_8004c70c((double)(param_3[2] * (float)(dVar11 - dVar10)),(float *)(iVar9 + 0xc),afStack_bc
                   ,(float *)(iVar9 + 0xc));
    }
    if (param_5 == 0) {
      fVar1 = *param_3;
      *(float *)(iVar9 + 0x10) = -(param_3[1] * FLOAT_805706fc - *(float *)(iVar9 + 0x10));
      FUN_8004c70c((double)fVar1,(float *)(iVar9 + 0xc),afStack_98,(float *)(iVar9 + 0xc));
    }
    else {
      FUN_802343a4(&local_8c,&local_68,afStack_c8);
      FUN_8004c70c((double)*param_3,(float *)(iVar9 + 0xc),afStack_c8,(float *)(iVar9 + 0xc));
    }
    FUN_8007c290(pfVar7,afStack_bc,0);
  }
  FUN_80255a40();
  return;
}
