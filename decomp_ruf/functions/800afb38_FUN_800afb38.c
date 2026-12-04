// ===== 800afb38 FUN_800afb38 =====

/* WARNING: Removing unreachable block (ram,0x800affd8) */
/* WARNING: Removing unreachable block (ram,0x800affd0) */
/* WARNING: Removing unreachable block (ram,0x800afb50) */
/* WARNING: Removing unreachable block (ram,0x800afb48) */

void FUN_800afb38(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,int param_12,int param_13)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  ushort *puVar5;
  bool bVar7;
  byte bVar8;
  float *pfVar6;
  int iVar9;
  undefined8 extraout_f1;
  undefined8 uVar10;
  double dVar11;
  double in_f30;
  double dVar12;
  double in_f31;
  double dVar13;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar14;
  int local_a8;
  float local_a4;
  int local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  int local_6c;
  int local_68;
  int local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar14 = FUN_802559fc();
  piVar1 = (int *)((ulonglong)uVar14 >> 0x20);
  uVar10 = extraout_f1;
  iVar2 = FUN_8007dad4((int)uVar14);
  iVar9 = *(int *)(iVar2 + 8);
  piVar3 = (int *)FUN_800545e4();
  iVar2 = FUN_8007d13c(iVar9);
  uVar4 = FUN_80058314(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb966a8,
                       (uint)*(ushort *)(iVar2 + 2),1);
  puVar5 = (ushort *)FUN_8007d13c(iVar9);
  iVar2 = FUN_80057fd8(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)&DAT_80469958,(uint)*puVar5,1);
  iVar2 = FUN_8005854c(&DAT_80469958,iVar2,uVar4,piVar3);
  piVar1[0x59a] = iVar2;
  bVar7 = FUN_8007e160(piVar1,(int)uVar14,param_11,param_12,param_13);
  if (bVar7) {
    iVar9 = piVar1[0x54];
    iVar2 = (&DAT_8049e2e0)[iVar9];
    *(int *)(&DAT_8049e470 + iVar9 * 4) = *(int *)(&DAT_8049e470 + iVar9 * 4) + 1;
    (&DAT_8049e2e0)[iVar9] = iVar2 + 1;
    piVar1[0x3c1] = iVar2 + 1;
    piVar1[0x368] = iVar9;
    FUN_8014be08();
    piVar1[0x39a] = -1;
    piVar1[0x39b] = -1;
    piVar1[0x39c] = -1;
    piVar1[0x39d] = -1;
    piVar1[0x39e] = -1;
    piVar1[0x39f] = -1;
    FUN_800b3184((int)piVar1);
    FUN_800b516c((int)piVar1);
    uVar4 = (**(code **)(*piVar1 + 0x1b8))(piVar1);
    FUN_800b5248((double)FLOAT_80572c00,(int)piVar1,uVar4,1,1,0,0);
    FUN_800b2bcc((int)piVar1);
    if (param_12 == 0) {
      dVar11 = FUN_80040a00();
      dVar12 = (double)(float)((double)FLOAT_80572c1c * dVar11);
      dVar11 = FUN_80262704(dVar12);
      dVar13 = -(double)(float)dVar11;
      dVar11 = FUN_80262b10(dVar12);
      local_78 = (float)dVar11;
      local_70 = (float)dVar13;
      local_74 = FLOAT_80572bf8;
      dVar11 = FUN_800b4be0(piVar1,(int *)&local_78,1);
      piVar1[0x351] = (int)(float)dVar11;
    }
    else {
      local_60 = FLOAT_80572bf8;
      local_5c = FLOAT_80572bf8;
      local_58 = FLOAT_80572c00;
      dVar13 = (double)*(float *)(param_12 + 0xc);
      local_9c = FLOAT_80572bf8;
      local_98 = FLOAT_80572bf8;
      local_94 = FLOAT_80572c00;
      dVar11 = FUN_80262704(dVar13);
      dVar12 = (double)(float)dVar11;
      dVar11 = FUN_80262b10(dVar13);
      local_60 = (float)((double)local_9c * dVar12 +
                        (double)(float)((double)local_94 * (double)(float)dVar11));
      local_58 = (float)((double)local_9c * -(double)(float)dVar11 +
                        (double)(float)((double)local_94 * dVar12));
      dVar11 = FUN_800b4be0(piVar1,(int *)&local_60,1);
      piVar1[0x351] = (int)(float)dVar11;
    }
    piVar1[0x27] = piVar1[0x27] & 0xefffffffU | 0x8000000;
    FUN_800b1434(piVar1);
    (**(code **)(*piVar1 + 0x1ec))(piVar1);
    FUN_800b1a2c((int)piVar1);
    FUN_800b2e68((int)piVar1);
    local_a8 = (**(code **)(*piVar1 + 0x19c))(piVar1);
    bVar8 = FUN_80149880(&local_a8);
    piVar1[0x3c2] = (uint)bVar8;
    if ((int *)piVar1[0x38] == (int *)0x0) {
      piVar3 = piVar1 + 1;
    }
    else {
      piVar3 = (int *)(**(code **)(*(int *)piVar1[0x38] + 0x28))();
    }
    piVar1[0x33d] = *piVar3;
    piVar1[0x33e] = piVar3[1];
    piVar1[0x33f] = piVar3[2];
    local_a0 = (**(code **)(*piVar1 + 0x19c))(piVar1);
    dVar11 = FUN_801498fc(&local_a0);
    FUN_800b2470(dVar11,(int)piVar1);
    dVar11 = FUN_8014998c(&local_a0);
    local_a4 = (float)dVar11;
    if (FLOAT_80570734 <= (float)dVar11) {
      pfVar6 = &local_a4;
    }
    else {
      pfVar6 = &FLOAT_80570734;
    }
    piVar1[0x2c] = (int)*pfVar6;
    dVar11 = FUN_801499d0(&local_a0);
    piVar1[0x2d] = (int)(float)dVar11;
    dVar11 = FUN_80149974(&local_a0);
    piVar1[0x355] = (int)(float)dVar11;
    uVar4 = (**(code **)(*piVar1 + 0x1b8))(piVar1);
    (**(code **)(*piVar1 + 0x54))((double)FLOAT_80572c20,piVar1,uVar4,1,0);
    piVar1[0x42] = (int)FLOAT_80572c24;
    iVar2 = FUN_80149850(&local_a0);
    if ((iVar2 != -1) && ((&DAT_8035616c)[iVar2] != 0)) {
      local_6c = piVar1[0x33d];
      local_68 = piVar1[0x33e];
      local_64 = piVar1[0x33f];
      iVar9 = FUN_80149868(&local_a0);
      iVar9 = FUN_802550d4(iVar9);
      if (iVar9 != 0) {
        iVar9 = FUN_80149868(&local_a0);
        (**(code **)(*piVar1 + 0x38))(piVar1,&local_6c,iVar9,&DAT_804890c8);
      }
      piVar3 = FUN_800d7768(iVar2,&local_6c,&DAT_804b15c0,(float *)&DAT_804890c8);
      piVar1[0x59b] = (int)piVar3;
      if (piVar3 != (int *)0x0) {
        dVar11 = (double)(**(code **)(*piVar1 + 0x2c))(piVar1);
        local_8c = (float)dVar11;
        local_90 = FLOAT_80572bf8;
        local_88 = FLOAT_80572bf8;
        local_84 = FLOAT_80572bf8;
        local_7c = FLOAT_80572bf8;
        local_80 = local_8c;
        FUN_801582b4((int *)piVar1[0x59b],&local_84);
      }
    }
  }
  FUN_80255a48();
  return;
}
