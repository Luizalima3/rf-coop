// ===== 80228228 FUN_80228228 =====

void FUN_80228228(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined8 extraout_f1;
  undefined8 uVar13;
  double dVar14;
  undefined1 auStackY_2ec [4];
  undefined4 in_stack_fffffd18;
  
  puVar2 = (undefined4 *)FUN_80255a04();
  uVar13 = FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        s___________________________Contex_80379798,puVar2,param_11,param_12,
                        param_13,param_14,param_15,param_16,in_stack_fffffd18);
  uVar10 = 0;
  puVar12 = puVar2;
  do {
    uVar8 = puVar12[0x10];
    uVar3 = *puVar12;
    iVar7 = uVar10 + 0x10;
    uVar9 = uVar8;
    uVar13 = FUN_80228554(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s_r__2d___0x_08x___14d__r__2d___0x_803797e0,uVar10,uVar3,uVar3,iVar7,uVar8
                          ,uVar8,param_16,in_stack_fffffd18);
    uVar10 = uVar10 + 1;
    puVar12 = puVar12 + 1;
  } while (uVar10 < 0x10);
  uVar13 = FUN_80228554(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        s_LR___0x_08x_CR___0x_08x_80379810,puVar2[0x21],puVar2[0x20],uVar3,iVar7,
                        uVar8,uVar9,param_16,in_stack_fffffd18);
  uVar4 = puVar2[0x67];
  uVar13 = FUN_80228554(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        s_SRR0___0x_08x_SRR1___0x_08x_80379840,puVar2[0x66],uVar4,uVar3,iVar7,uVar8,
                        uVar9,param_16,in_stack_fffffd18);
  uVar13 = FUN_80228554(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        s_GQRs___________80379870,extraout_r4,uVar4,uVar3,iVar7,uVar8,uVar9,param_16
                        ,in_stack_fffffd18);
  uVar10 = 0;
  puVar12 = puVar2;
  do {
    uVar3 = puVar12[0x69];
    iVar7 = puVar12[0x6d];
    iVar5 = uVar10 + 4;
    uVar13 = FUN_80228554(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s_gqr_d___0x_08x_gqr_d___0x_08x_80379884,uVar10,uVar3,iVar5,iVar7,uVar8,
                          uVar9,param_16,in_stack_fffffd18);
    uVar10 = uVar10 + 1;
    puVar12 = puVar12 + 1;
  } while (uVar10 < 4);
  uVar4 = extraout_r4_00;
  if ((*(ushort *)((int)puVar2 + 0x1a2) & 1) != 0) {
    FUN_8022c2b0();
    uVar10 = DAT_800000d4;
    uVar4 = 0x80000000;
    uVar3 = 0;
    if (auStackY_2ec + 4 == DAT_800000d8) {
      DAT_800000d8 = (undefined1 *)0x0;
    }
    uVar13 = FUN_80227f20((uint)(auStackY_2ec + 4));
    FUN_80228554(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_FPRs___________803798a8,extraout_r4_01,uVar3,uVar4,iVar7,uVar8,uVar9,param_16,
                 in_stack_fffffd18);
    uVar11 = 0;
    puVar12 = puVar2;
    do {
      iVar7 = FUN_802558e4(*(double *)(puVar12 + 0x26));
      dVar14 = *(double *)(puVar12 + 0x24);
      iVar5 = FUN_802558e4(dVar14);
      iVar6 = uVar11 + 1;
      uVar13 = FUN_80228554(dVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_fr_d____d_fr_d____d_803798bc,uVar11,iVar5,iVar6,iVar7,uVar8,uVar9,
                            param_16,in_stack_fffffd18);
      uVar11 = uVar11 + 2;
      puVar12 = puVar12 + 4;
    } while (uVar11 < 0x20);
    FUN_80228554(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_PSFs___________803798d8,extraout_r4_02,iVar5,iVar6,iVar7,uVar8,uVar9,param_16,
                 in_stack_fffffd18);
    uVar11 = 0;
    puVar12 = puVar2;
    do {
      iVar7 = FUN_802558e4(*(double *)(puVar12 + 0x74));
      dVar14 = *(double *)(puVar12 + 0x72);
      iVar6 = FUN_802558e4(dVar14);
      iVar5 = uVar11 + 1;
      FUN_80228554(dVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_ps_d___0x_x_ps_d___0x_x_803798ec,uVar11,iVar6,iVar5,iVar7,uVar8,uVar9,param_16,
                   in_stack_fffffd18);
      uVar11 = uVar11 + 2;
      puVar12 = puVar12 + 4;
    } while (uVar11 < 0x20);
    uVar3 = 0;
    if (auStackY_2ec + 4 == DAT_800000d8) {
      DAT_800000d8 = (undefined1 *)0x0;
    }
    uVar13 = FUN_80227f20(uVar10);
    uVar4 = extraout_r4_03;
    FUN_8022c2d8();
  }
  uVar13 = FUN_80228554(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        s_Address__Back_Chain_LR_Save_8037990c,uVar4,uVar3,iVar5,iVar7,uVar8,uVar9,
                        param_16,in_stack_fffffd18);
  puVar12 = (undefined4 *)puVar2[1];
  uVar10 = 0;
  while (((puVar12 != (undefined4 *)0x0 && (puVar12 != (undefined4 *)0xffffffff)) &&
         (bVar1 = uVar10 < 0x10, uVar10 = uVar10 + 1, bVar1))) {
    uVar13 = FUN_80228554(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s_0x_08x__0x_08x_0x_08x_80379934,puVar12,*puVar12,puVar12[1],iVar7,uVar8,
                          uVar9,param_16,in_stack_fffffd18);
    puVar12 = (undefined4 *)*puVar12;
  }
  FUN_80255a50();
  return;
}
