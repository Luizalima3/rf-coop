// ===== 802c355c FUN_802c355c =====

/* WARNING: Removing unreachable block (ram,0x802c3950) */
/* WARNING: Removing unreachable block (ram,0x802c356c) */

void FUN_802c355c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined **ppuVar6;
  int iVar7;
  int iVar8;
  double dVar9;
  undefined8 uVar10;
  double in_f31;
  double dVar11;
  double in_ps31_1;
  float local_48;
  int local_44;
  int local_40;
  int local_3c;
  longlong local_38;
  longlong local_30;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  piVar3 = (int *)FUN_80255a08();
  if (*(char *)(piVar3 + 0x25) == '\0') {
    *(undefined1 *)(piVar3 + 0x25) = 1;
    thunk_FUN_80287094();
    *(undefined1 *)((int)piVar3 + 0x95) = 0;
    fVar1 = DAT_80348970;
    *(undefined1 *)((int)piVar3 + 0x96) = 0;
    fVar2 = DAT_80348974;
    *(undefined1 *)((int)piVar3 + 0x9a) = 0;
    *(undefined1 *)(piVar3 + 0x26) = 0;
    piVar3[0x83] = 0;
    iVar8 = (int)(fVar1 / *(float *)(*(int *)(DAT_80547490 + 4) + 0x30));
    local_38 = (longlong)iVar8;
    piVar3[0x187] = iVar8;
    iVar8 = (int)(fVar2 / *(float *)(*(int *)(DAT_80547490 + 4) + 0x30));
    local_30 = (longlong)iVar8;
    piVar3[0x188] = iVar8;
    if (*(char *)((int)piVar3 + 0x97) != '\0') {
      FUN_8024666c((int)(piVar3 + 0x18d));
      FUN_80243e14(piVar3[0x1e5],piVar3[0x1e6]);
      FUN_80249734(piVar3[0x18b],piVar3[0x18c]);
      FUN_802449ec(*(undefined2 *)(piVar3 + 0x189));
      FUN_802449f4(*(undefined2 *)((int)piVar3 + 0x626));
      FUN_802449fc(*(undefined2 *)(piVar3 + 0x18a));
      *(undefined1 *)((int)piVar3 + 0x97) = 0;
    }
    piVar3[8] = 0;
    piVar3[9] = 0;
    piVar3[10] = 0;
    piVar3[0xb] = 0;
    piVar3[0xc] = 0;
    piVar3[0xd] = 0;
    piVar3[0xe] = 0;
    piVar3[0xf] = 0;
    piVar3[0x10] = 0;
    piVar3[0x11] = 0;
    piVar3[0x12] = 0;
    piVar3[0x13] = 0;
    piVar3[0x14] = 0;
    piVar3[0x15] = 0;
    piVar3[5] = 0;
    *piVar3 = 0;
    *(undefined1 *)(piVar3 + 0x24) = 0;
    (**(code **)(*(int *)piVar3[0x94] + 0xc))();
    (**(code **)(*(int *)piVar3[0x94] + 0x38))((int *)piVar3[0x94],0);
    ppuVar6 = &PTR_s_B_btnL_00_80398e28;
    for (iVar8 = 0; iVar8 < piVar3[3]; iVar8 = iVar8 + 1) {
      uVar4 = (**(code **)(**(int **)(piVar3[0x8e] + 0x10) + 0x3c))
                        (*(int **)(piVar3[0x8e] + 0x10),*ppuVar6,1);
      piVar5 = (int *)(**(code **)(*(int *)piVar3[0x94] + 0x4c))((int *)piVar3[0x94],uVar4);
      (**(code **)(*piVar5 + 0x50))(piVar5,1);
      ppuVar6 = ppuVar6 + 1;
    }
    FUN_802c731c(piVar3);
    FUN_802cd174(&local_48,piVar3[0x8e]);
    piVar3[0xa3] = (int)local_48;
    piVar3[0xa4] = local_44;
    piVar3[0xa5] = local_40;
    piVar3[0xa6] = local_3c;
    (**(code **)(*(int *)piVar3[0x8e] + 0x24))((int *)piVar3[0x8e],piVar3 + 0x96);
    iVar8 = 0;
    piVar5 = piVar3;
    do {
      (**(code **)(*(int *)piVar5[0x8f] + 0x24))((int *)piVar5[0x8f],piVar3 + 0x96);
      iVar8 = iVar8 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar8 < 4);
    iVar8 = 0;
    do {
      dVar9 = (double)DAT_80348978;
      (**(code **)(*(int *)piVar3[0x94] + 0x30))((int *)piVar3[0x94],iVar8,0,0,0,0);
      iVar8 = iVar8 + 1;
    } while (iVar8 < 8);
    dVar11 = (double)DAT_80348960;
    iVar8 = 0;
    piVar5 = piVar3;
    do {
      piVar5[0x16] = 0;
      FUN_802c0c10(piVar5[0xab]);
      FUN_802c0bfc(piVar5[0xab]);
      FUN_802c0c34();
      FUN_802c10f8((int *)piVar5[0xab]);
      FUN_802c0980((int *)piVar5[0xab]);
      FUN_802c0d3c(piVar5[0xab]);
      piVar5[0x84] = (int)(float)dVar11;
      iVar8 = iVar8 + 1;
      piVar5[0x88] = (int)(float)dVar11;
      piVar5 = piVar5 + 1;
    } while (iVar8 < 4);
    iVar8 = (**(code **)(**(int **)(piVar3[0x8e] + 0x10) + 0x3c))
                      (*(int **)(piVar3[0x8e] + 0x10),PTR_s_let_icn_00_80399690,1);
    ppuVar6 = &PTR_s_B_optnBtn_00_80399730;
    iVar7 = 2;
    *(byte *)(iVar8 + 0xcf) = *(byte *)(iVar8 + 0xcf) & 0xfe;
    do {
      iVar8 = (**(code **)(**(int **)(piVar3[0x8e] + 0x10) + 0x3c))
                        (*(int **)(piVar3[0x8e] + 0x10),*ppuVar6,1);
      iVar7 = iVar7 + 1;
      ppuVar6 = ppuVar6 + 1;
      *(byte *)(iVar8 + 0xcf) = *(byte *)(iVar8 + 0xcf) & 0xfe;
    } while (iVar7 < 7);
    ppuVar6 = &PTR_s_T_msg_00_80399774;
    iVar8 = 0;
    do {
      iVar7 = (**(code **)(**(int **)(piVar3[0x8e] + 0x10) + 0x3c))
                        (*(int **)(piVar3[0x8e] + 0x10),*ppuVar6,1);
      iVar8 = iVar8 + 1;
      ppuVar6 = ppuVar6 + 1;
      *(byte *)(iVar7 + 0xcf) = *(byte *)(iVar7 + 0xcf) & 0xfe;
    } while (iVar8 < 3);
    uVar10 = FUN_802c150c();
    FUN_802c3f08(uVar10,dVar9,param_3,param_4,param_5,param_6,param_7,param_8);
    fVar1 = DAT_8034897c / *(float *)(*(int *)(DAT_80547490 + 4) + 0x30);
    *(undefined1 *)(piVar3 + 0x118) = 1;
    piVar3[0x115] = 0;
    piVar3[0x117] = 0;
    iVar8 = (int)fVar1;
    local_30 = (longlong)iVar8;
    piVar3[0x116] = iVar8;
  }
  FUN_80255a54();
  return;
}
