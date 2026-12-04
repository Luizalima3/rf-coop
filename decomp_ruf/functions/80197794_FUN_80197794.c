// ===== 80197794 FUN_80197794 =====

void FUN_80197794(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  ushort uVar4;
  byte bVar6;
  byte bVar7;
  ushort uVar5;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  undefined8 uVar17;
  int iStackY_1bc;
  int *in_stack_fffffe48;
  int *piVar18;
  int *local_1b4;
  int *local_1b0;
  int *local_1ac;
  undefined4 ****local_1a8;
  int local_1a4;
  undefined4 ****local_1a0;
  undefined4 ****local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined *local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined *local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined *local_178;
  int aiStack_174 [77];
  
  uVar15 = *(uint *)(param_9 + 0xc);
  piVar2 = (int *)FUN_80197f9c(uVar15 * 0xdc + 0x10);
  piVar3 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    piVar3 = FUN_80255464(piVar2,FUN_8019800c,FUN_80198074,0xdc,uVar15);
  }
  uVar9 = 0xc;
  uVar10 = 0x19;
  FUN_80255624((int)aiStack_174,&LAB_80197c7c,FUN_80197c9c,0xc,0x19);
  local_1a0 = &local_1a0;
  local_1a4 = 0;
  iVar14 = 0;
  local_19c = local_1a0;
  for (iVar11 = 0; iVar11 < *(int *)(param_9 + 0xc) + -1; iVar11 = iVar11 + 1) {
    if (*(short *)(*(int *)(*(int *)(param_9 + 0x2c) + iVar14) + 0xbc) != 0x2e8) {
      iVar12 = iVar11 + 1;
      iVar8 = iVar12 * 4;
      for (; iVar12 < *(int *)(param_9 + 0xc); iVar12 = iVar12 + 1) {
        FUN_801621e4(*(int *)(iVar14 + *(int *)(param_9 + 0x2c)),
                     *(int *)(*(int *)(param_9 + 0x2c) + iVar8),0xffffffff);
        iVar8 = iVar8 + 4;
      }
    }
    iVar14 = iVar14 + 4;
  }
  iVar14 = 0;
  iVar11 = 0;
  piVar2 = piVar3;
  do {
    if (*(int *)(param_9 + 0xc) <= iVar14) {
      piVar2 = aiStack_174;
      iVar11 = 0;
      do {
        FUN_802deb3c(piVar2);
        iVar11 = iVar11 + 1;
        piVar2 = piVar2 + 3;
      } while (iVar11 < 0x19);
      iVar11 = 0;
      local_198 = DAT_8033adb8;
      local_194 = DAT_8033adbc;
      local_190 = PTR_FUN_8033adc0;
      local_18c = DAT_8033adc4;
      local_188 = DAT_8033adc8;
      local_184 = PTR_FUN_8033adcc;
      local_180 = DAT_8033add0;
      local_17c = DAT_8033add4;
      local_178 = PTR_FUN_8033add8;
      do {
        FUN_802558bc(param_9);
        iVar11 = iVar11 + 1;
      } while (iVar11 < 3);
      piVar2 = aiStack_174;
      iVar11 = 0;
      *(int *)(param_9 + 0x30) = (*(int *)(param_9 + 0x30) + 4) % 3;
      do {
        FUN_802deaf8(piVar2);
        iVar11 = iVar11 + 1;
        piVar2 = piVar2 + 3;
      } while (iVar11 < 0x19);
      FUN_802deaf8(&local_1a4);
      FUN_80255794((int)piVar3,FUN_80198074,FUN_80197fd4,0);
      FUN_802dea2c(&local_1a4,0);
      FUN_8025571c((int)aiStack_174,FUN_80197c9c,0xc,0x19);
      return;
    }
    iVar8 = *(int *)(*(int *)(param_9 + 0x2c) + iVar11);
    uVar15 = (uint)*(ushort *)(iVar8 + 0xbc);
    uVar17 = FUN_801980cc((int)piVar2,iVar8);
    if (uVar15 == 0x2e8) {
      if (piVar2 == (int *)0x0) {
        FUN_802e41c0(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s_LinkList_h_80370ad8,0x233,s_tNW4R_Pointer_must_not_be_NULL___80370ab3 + 1,
                     uVar9,uVar10,in_r8,in_r9,in_r10,in_stack_fffffe48);
      }
      local_1a8 = &local_1a0;
      FUN_802deba4(&local_1a4,(int *)&local_1a8,piVar2 + 0x35);
    }
    else {
      uVar4 = FUN_801980dc((int)piVar2);
      bVar6 = FUN_80198110((int)piVar2);
      bVar7 = FUN_800cd6e4(uVar15);
      uVar1 = (uint)bVar7;
      piVar13 = aiStack_174 + uVar1 * 3;
      piVar18 = aiStack_174 + uVar1 * 3 + 1;
      for (piVar16 = (int *)aiStack_174[uVar1 * 3 + 1]; piVar16 != piVar18;
          piVar16 = (int *)*piVar16) {
        if (piVar16 == (int *)0x0) {
          uVar17 = FUN_802e41c0(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                s_LinkList_h_80370b08,0x23d,
                                s_NW4R_Pointer_must_not_be_NULL__p_80370ae4,uVar9,uVar10,in_r8,in_r9
                                ,in_r10,in_stack_fffffe48);
        }
        uVar5 = FUN_801980dc((int)(piVar16 + -0x35));
        if (uVar4 < uVar5) {
          if (piVar2 == (int *)0x0) {
            uVar17 = FUN_802e41c0(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  s_LinkList_h_80370ad8,0x233,
                                  s_tNW4R_Pointer_must_not_be_NULL___80370ab3 + 1,uVar9,uVar10,in_r8
                                  ,in_r9,in_r10,in_stack_fffffe48);
          }
          local_1ac = piVar16;
          FUN_802deba4(piVar13,(int *)&local_1ac,piVar2 + 0x35);
          break;
        }
        if (piVar16 == (int *)0x0) {
          uVar17 = FUN_802e41c0(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                s_LinkList_h_80370b08,0x23d,
                                s_NW4R_Pointer_must_not_be_NULL__p_80370ae4,uVar9,uVar10,in_r8,in_r9
                                ,in_r10,in_stack_fffffe48);
        }
        uVar5 = FUN_801980dc((int)(piVar16 + -0x35));
        if (uVar4 == uVar5) {
          if (piVar16 == (int *)0x0) {
            uVar17 = FUN_802e41c0(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  s_LinkList_h_80370b08,0x23d,
                                  s_NW4R_Pointer_must_not_be_NULL__p_80370ae4,uVar9,uVar10,in_r8,
                                  in_r9,in_r10,in_stack_fffffe48);
          }
          uVar5 = FUN_80198108((int)(piVar16 + -0x35));
          if (uVar15 < uVar5) {
            if (piVar2 == (int *)0x0) {
              uVar17 = FUN_802e41c0(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                    s_LinkList_h_80370ad8,0x233,
                                    s_tNW4R_Pointer_must_not_be_NULL___80370ab3 + 1,uVar9,uVar10,
                                    in_r8,in_r9,in_r10,in_stack_fffffe48);
            }
            local_1b0 = piVar16;
            FUN_802deba4(piVar13,(int *)&local_1b0,piVar2 + 0x35);
            break;
          }
          if (piVar16 == (int *)0x0) {
            uVar17 = FUN_802e41c0(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  s_LinkList_h_80370b08,0x23d,
                                  s_NW4R_Pointer_must_not_be_NULL__p_80370ae4,uVar9,uVar10,in_r8,
                                  in_r9,in_r10,in_stack_fffffe48);
          }
          uVar5 = FUN_80198108((int)(piVar16 + -0x35));
          if (uVar15 == uVar5) {
            if (piVar16 == (int *)0x0) {
              uVar17 = FUN_802e41c0(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                    s_LinkList_h_80370b08,0x23d,
                                    s_NW4R_Pointer_must_not_be_NULL__p_80370ae4,uVar9,uVar10,in_r8,
                                    in_r9,in_r10,in_stack_fffffe48);
            }
            bVar7 = FUN_80198110((int)(piVar16 + -0x35));
            if (bVar6 <= bVar7) {
              if (piVar2 == (int *)0x0) {
                uVar17 = FUN_802e41c0(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                                      ,s_LinkList_h_80370ad8,0x233,
                                      s_tNW4R_Pointer_must_not_be_NULL___80370ab3 + 1,uVar9,uVar10,
                                      in_r8,in_r9,in_r10,in_stack_fffffe48);
              }
              local_1b4 = piVar16;
              FUN_802deba4(piVar13,(int *)&local_1b4,piVar2 + 0x35);
              break;
            }
          }
        }
      }
      if (piVar16 == piVar18) {
        if (piVar2 == (int *)0x0) {
          FUN_802e41c0(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s_LinkList_h_80370ad8,0x233,s_tNW4R_Pointer_must_not_be_NULL___80370ab3 + 1,
                       uVar9,uVar10,in_r8,in_r9,in_r10,in_stack_fffffe48);
        }
        FUN_802deba4(piVar13,aiStack_174 + -0x11,piVar2 + 0x35);
        in_stack_fffffe48 = piVar18;
      }
    }
    iVar11 = iVar11 + 4;
    piVar2 = piVar2 + 0x37;
    iVar14 = iVar14 + 1;
  } while( true );
}
