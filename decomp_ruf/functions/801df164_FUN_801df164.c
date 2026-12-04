// ===== 801df164 FUN_801df164 =====

/* WARNING: Removing unreachable block (ram,0x801df6e0) */
/* WARNING: Removing unreachable block (ram,0x801df6d8) */
/* WARNING: Removing unreachable block (ram,0x801df6d0) */
/* WARNING: Removing unreachable block (ram,0x801df6c8) */
/* WARNING: Removing unreachable block (ram,0x801df6c0) */
/* WARNING: Removing unreachable block (ram,0x801df6b8) */
/* WARNING: Removing unreachable block (ram,0x801df19c) */
/* WARNING: Removing unreachable block (ram,0x801df194) */
/* WARNING: Removing unreachable block (ram,0x801df18c) */
/* WARNING: Removing unreachable block (ram,0x801df184) */
/* WARNING: Removing unreachable block (ram,0x801df17c) */
/* WARNING: Removing unreachable block (ram,0x801df174) */

void FUN_801df164(int *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  float fVar6;
  undefined4 *puVar7;
  float *pfVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  
  param_1[0x27] = param_1[0x27] | 0x2000000;
  iVar3 = (**(code **)(*param_1 + 0x70))();
  if (iVar3 == 0) {
    FUN_801df708(param_1);
    FUN_801dfaf0(param_1);
    FUN_801dd8e0((int *)param_1[0x343]);
    piVar4 = (int *)FUN_801dd8a8(param_1[0x343]);
    if (piVar4 != (int *)0x0) {
      FUN_801e048c(param_1,piVar4);
      param_1[0x352] = DAT_804890c8;
      param_1[0x353] = DAT_804890cc;
      param_1[0x354] = DAT_804890d0;
    }
  }
  FUN_8007e314(param_1);
  iVar3 = (**(code **)(*param_1 + 0x70))(param_1);
  if (iVar3 == 0) {
    iVar3 = FUN_801e0558((int)param_1);
    if (iVar3 == 0) {
      FUN_801df0cc((int)param_1);
    }
    (**(code **)(*param_1 + 0x34))(param_1,param_1 + 0x349,0x15,&DAT_804890c8);
    (**(code **)(*param_1 + 0x34))(param_1,param_1 + 0x34f,0x14,&DAT_804890c8);
    (**(code **)(*param_1 + 0x34))(param_1,param_1 + 0x34c,9,&DAT_804890c8);
    dVar12 = (double)(float)param_1[0x359];
    dVar9 = FUN_801dc328();
    fVar6 = FLOAT_805761f0;
    if (FLOAT_805761f0 <= (float)(dVar12 - dVar9)) {
      fVar6 = (float)(dVar12 - dVar9);
    }
    param_1[0x359] = (int)fVar6;
    FUN_801dcd40((uint *)param_1[0x344]);
    FUN_801dd688();
    pfVar8 = (float *)param_1[0x346];
    iVar3 = 0;
    dVar9 = (double)FLOAT_805761f0;
    dVar12 = (double)FLOAT_805761f4;
    dVar15 = (double)FLOAT_8057621c;
    dVar16 = (double)FLOAT_8057627c;
    do {
      if (pfVar8[0xb] == 0.0) {
        uVar2 = 0;
      }
      else {
        uVar2 = (-(int)pfVar8[10] | (uint)pfVar8[10]) >> 0x1f;
      }
      if ((uVar2 != 0) &&
         (*(float *)((int)pfVar8[10] + 0x18c) <= *(float *)((int)pfVar8[10] + 0x188))) {
        uVar2 = FUN_801df0bc((int)pfVar8[0xb]);
        if (uVar2 == 0) {
          FUN_801df11c((int)pfVar8[0xb]);
          FUN_8010a75c(-0x7fb46260,0x2396);
        }
        pfVar5 = (float *)(**(code **)(*(int *)pfVar8[0xb] + 0x28))();
        local_9c = *pfVar5;
        local_98 = pfVar5[1];
        local_94 = pfVar5[2];
        FUN_802343a4(&local_9c,pfVar8,&local_9c);
        local_88 = (float)dVar9;
        local_8c = (float)dVar9;
        local_90 = (float)dVar9;
        dVar10 = FUN_80234440(&local_9c);
        local_98 = (float)dVar9;
        bVar1 = false;
        if ((dVar9 == (double)local_9c) && (dVar9 == (double)local_94)) {
          bVar1 = true;
        }
        if (!bVar1) {
          FUN_802343e4(&local_9c,&local_9c);
        }
        local_90 = local_9c;
        local_8c = local_98;
        local_88 = local_94;
        if (pfVar8[9] == 0.0) {
          fVar6 = FLOAT_80576274;
        }
        else {
          fVar6 = FLOAT_80576270;
        }
        dVar13 = (double)fVar6;
        local_84 = local_9c;
        local_80 = local_98;
        local_7c = local_94;
        dVar11 = FUN_80262704((double)(float)((double)(float)(dVar12 * dVar13) / dVar15));
        dVar14 = (double)(float)dVar11;
        dVar11 = FUN_80262b10((double)(float)((double)(float)(dVar12 * dVar13) / dVar15));
        local_9c = (float)((double)local_84 * dVar14 +
                          (double)(float)((double)local_7c * (double)(float)dVar11));
        local_94 = (float)((double)local_84 * -(double)(float)dVar11 +
                          (double)(float)((double)local_7c * dVar14));
        FUN_802343c8((double)FLOAT_80576278,&local_90,&local_90);
        if (dVar10 < dVar16) {
          FUN_802343c8((double)FLOAT_80576200,&local_90,&local_90);
        }
        FUN_80234380(&local_9c,&local_90,&local_9c);
        bVar1 = false;
        if (((dVar9 == (double)local_9c) && (dVar9 == (double)local_98)) &&
           (dVar9 == (double)local_94)) {
          bVar1 = true;
        }
        if (!bVar1) {
          FUN_802343e4(&local_9c,&local_9c);
        }
        FUN_802343c8((double)FLOAT_80576280,&local_9c,&local_9c);
        FUN_80234380(&local_9c,pfVar8 + 6,&local_9c);
        FUN_802343c8((double)FLOAT_80576284,&local_9c,&local_9c);
        pfVar8[6] = local_9c;
        pfVar8[7] = local_98;
        pfVar8[8] = local_94;
        FUN_80234380(&local_9c,pfVar8 + 3,&local_9c);
        FUN_802343c8((double)FLOAT_80576284,&local_9c,&local_9c);
        pfVar8[3] = local_9c;
        pfVar8[4] = local_98;
        pfVar8[5] = local_94;
        FUN_80234380(&local_9c,pfVar8,&local_9c);
        *pfVar8 = local_9c;
        pfVar8[1] = local_98;
        pfVar8[2] = local_94;
        fVar6 = pfVar8[10];
        *(float *)((int)fVar6 + 8) = local_9c;
        *(float *)((int)fVar6 + 0xc) = local_98;
        *(float *)((int)fVar6 + 0x10) = local_94;
      }
      iVar3 = iVar3 + 1;
      pfVar8 = pfVar8 + 0xc;
    } while (iVar3 < 0x40);
    puVar7 = (undefined4 *)param_1[0x347];
    puVar7[6] = ((float)puVar7[6] - FLOAT_80576200) * FLOAT_80576288 + FLOAT_80576200;
    iVar3 = puVar7[7];
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x114) != 0)) {
      local_a8 = *puVar7;
      local_a4 = puVar7[1];
      local_a0 = puVar7[2];
      FUN_8015811c(*(int **)(iVar3 + 0x114),&local_a8);
      FUN_80157f78((double)(float)puVar7[6],*(int **)(iVar3 + 0x114));
    }
    iVar3 = FUN_801dfcbc((int)param_1);
    (**(code **)(*param_1 + 0xd4))(param_1,iVar3);
    if (iVar3 == 0) {
      FUN_801dd3b8();
      FUN_8007f7e4(param_1);
      (**(code **)(*param_1 + 0x18c))(param_1,0,1,8,0);
    }
  }
  return;
}
