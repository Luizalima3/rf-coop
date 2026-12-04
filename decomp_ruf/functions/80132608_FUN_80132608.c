// ===== 80132608 FUN_80132608 =====

void FUN_80132608(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int **ppiVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  ushort uVar5;
  byte bVar7;
  ushort uVar6;
  undefined4 *puVar8;
  int **ppiVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  uint uVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  undefined8 uVar21;
  undefined4 *puStackY_1ec;
  int *in_stack_fffffe18;
  int *local_1e4;
  int *local_1e0;
  int *local_1dc [25];
  int aiStack_178 [78];
  
  uVar19 = *(uint *)(param_9 + 0x8f0);
  piVar3 = (int *)FUN_80132f28(uVar19 * 0x30 + 0x10);
  piVar4 = (int *)0x0;
  if (piVar3 != (int *)0x0) {
    piVar4 = FUN_80255464(piVar3,&LAB_80132f98,FUN_80132fb4,0x30,uVar19);
  }
  uVar10 = 0xc;
  uVar11 = 0x19;
  uVar21 = FUN_80255624((int)aiStack_178,&LAB_80132944,FUN_801329a4,0xc,0x19);
  iVar20 = 0xc;
  puVar2 = &DAT_8033a1b8;
  ppiVar1 = &local_1e0;
  do {
    ppiVar9 = ppiVar1;
    puVar8 = puVar2;
    piVar3 = (int *)puVar8[2];
    ppiVar9[1] = (int *)puVar8[1];
    ppiVar9[2] = piVar3;
    iVar20 = iVar20 + -1;
    puVar2 = puVar8 + 2;
    ppiVar1 = ppiVar9 + 2;
  } while (iVar20 != 0);
  iVar18 = 0;
  ppiVar9[3] = (int *)puVar8[3];
  iVar20 = 0;
  piVar3 = piVar4;
  do {
    if ((int)uVar19 <= iVar18) {
      piVar3 = aiStack_178;
      iVar20 = 0;
      iVar18 = 0;
      do {
        for (piVar16 = (int *)piVar3[1]; piVar16 != piVar3 + 1; piVar16 = (int *)*piVar16) {
          if (piVar16 == (int *)0x0) {
            FUN_802e41c0(uVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s_LinkList_h_80363aac,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80363a88,
                         uVar10,uVar11,in_r8,in_r9,in_r10,in_stack_fffffe18);
          }
          uVar21 = FUN_80132ff4((uint)(piVar16 + -10),*(int *)(param_9 + 0x8ec) + iVar18);
          iVar18 = iVar18 + 0x24;
        }
        iVar20 = iVar20 + 1;
        piVar3 = piVar3 + 3;
      } while (iVar20 < 0x19);
      piVar3 = aiStack_178;
      iVar20 = 0;
      do {
        FUN_802deaf8(piVar3);
        iVar20 = iVar20 + 1;
        piVar3 = piVar3 + 3;
      } while (iVar20 < 0x19);
      FUN_80255794((int)piVar4,FUN_80132fb4,FUN_80132f60,0);
      FUN_8025571c((int)aiStack_178,FUN_801329a4,0xc,0x19);
      return;
    }
    uVar12 = *(int *)(param_9 + 0x8ec) + iVar20;
    iVar13 = *(int *)(iVar20 + *(int *)(param_9 + 0x8ec));
    iVar17 = *(int *)(uVar12 + 8);
    uVar5 = FUN_800cd6b4(iVar13,1);
    uVar21 = FUN_80132ff4((uint)piVar3,uVar12);
    bVar7 = FUN_800cd6e4(iVar13);
    puVar2 = local_1dc[bVar7];
    piVar14 = aiStack_178 + (int)puVar2 * 3;
    piVar16 = aiStack_178 + (int)puVar2 * 3 + 1;
    for (piVar15 = (int *)aiStack_178[(int)puVar2 * 3 + 1]; piVar15 != piVar16;
        piVar15 = (int *)*piVar15) {
      if (piVar15 == (int *)0x0) {
        uVar21 = FUN_802e41c0(uVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              s_LinkList_h_80363aac,0x23d,
                              s_NW4R_Pointer_must_not_be_NULL__p_80363a88,uVar10,uVar11,in_r8,in_r9,
                              in_r10,in_stack_fffffe18);
      }
      iVar13 = FUN_80133054((int)(piVar15 + -10));
      if (iVar17 < iVar13) {
        if (piVar3 == (int *)0x0) {
          uVar21 = FUN_802e41c0(uVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                s_LinkList_h_80363a7c,0x233,
                                s_NW4R_Pointer_must_not_be_NULL__p_80363a58,uVar10,uVar11,in_r8,
                                in_r9,in_r10,in_stack_fffffe18);
        }
        local_1e0 = piVar15;
        FUN_802deba4(piVar14,(int *)&local_1e0,piVar3 + 10);
        break;
      }
      if (piVar15 == (int *)0x0) {
        uVar21 = FUN_802e41c0(uVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              s_LinkList_h_80363aac,0x23d,
                              s_NW4R_Pointer_must_not_be_NULL__p_80363a88,uVar10,uVar11,in_r8,in_r9,
                              in_r10,in_stack_fffffe18);
      }
      iVar13 = FUN_80133054((int)(piVar15 + -10));
      if (iVar17 == iVar13) {
        if (piVar15 == (int *)0x0) {
          uVar21 = FUN_802e41c0(uVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                s_LinkList_h_80363aac,0x23d,
                                s_NW4R_Pointer_must_not_be_NULL__p_80363a88,uVar10,uVar11,in_r8,
                                in_r9,in_r10,in_stack_fffffe18);
        }
        uVar6 = FUN_8013305c(piVar15 + -10);
        if (uVar5 < uVar6) {
          if (piVar3 == (int *)0x0) {
            uVar21 = FUN_802e41c0(uVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  s_LinkList_h_80363a7c,0x233,
                                  s_NW4R_Pointer_must_not_be_NULL__p_80363a58,uVar10,uVar11,in_r8,
                                  in_r9,in_r10,in_stack_fffffe18);
          }
          local_1e4 = piVar15;
          FUN_802deba4(piVar14,(int *)&local_1e4,piVar3 + 10);
          break;
        }
      }
    }
    if (piVar15 == piVar16) {
      if (piVar3 == (int *)0x0) {
        uVar21 = FUN_802e41c0(uVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              s_LinkList_h_80363a7c,0x233,
                              s_NW4R_Pointer_must_not_be_NULL__p_80363a58,uVar10,uVar11,in_r8,in_r9,
                              in_r10,in_stack_fffffe18);
      }
      FUN_802deba4(piVar14,(int *)(local_1dc + -3),piVar3 + 10);
      in_stack_fffffe18 = piVar16;
    }
    iVar20 = iVar20 + 0x24;
    piVar3 = piVar3 + 0xc;
    iVar18 = iVar18 + 1;
  } while( true );
}
