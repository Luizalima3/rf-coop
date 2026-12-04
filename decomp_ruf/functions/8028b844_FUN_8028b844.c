// ===== 8028b844 FUN_8028b844 =====

/* WARNING: Removing unreachable block (ram,0x8028b8f0) */

void FUN_8028b844(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  short sVar1;
  bool bVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  ushort uVar6;
  int iVar7;
  undefined4 uVar8;
  uint in_r6;
  int in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar14;
  byte bVar15;
  byte bVar16;
  undefined4 in_stack_ffffffa8;
  
  uVar14 = FUN_802559d8();
  uVar3 = (uint)((ulonglong)uVar14 >> 0x20);
  iVar7 = (int)uVar14;
  if (*(char *)(iVar7 + 0x1e) == '\x02') {
    iVar12 = iVar7 + uVar3;
    uVar9 = uVar3 + 1 & 0xffff;
    iVar13 = (uVar3 & 0xffff) * 4;
    iVar11 = iVar7 + (uVar3 & 0xffff) * 2;
    uVar14 = extraout_f1;
    while( true ) {
      uVar8 = 1;
      uVar3 = FUN_8028c7a8();
      if ((uVar3 & 0xffff) == 0) break;
      bVar16 = *(byte *)(iVar12 + 0x1a);
      bVar2 = false;
      bVar15 = (byte)((uint)in_stack_ffffffa8 >> 0x18);
      if (bVar16 == 2) {
        sVar1 = *(short *)(iVar11 + 0xc);
        *(short *)(iVar11 + 0xc) = sVar1 + -1;
        if (sVar1 == 1) {
          uVar6 = (ushort)bVar15;
          if (*(char *)(iVar12 + 0x14) == '\x02') {
            uVar6 = CONCAT11(bVar15,*(undefined1 *)(iVar12 + 0x17));
          }
          *(ushort *)(iVar11 + 0xc) = uVar6;
          *(undefined1 *)(iVar12 + 0x1a) = 4;
        }
        else {
          *(byte *)(iVar12 + 0x17) = bVar15;
        }
      }
      else if (bVar16 < 2) {
        if (bVar16 == 0) {
          if (uVar9 == 1) {
            piVar4 = FUN_8028a274(2);
            *(int **)(iVar7 + iVar13) = piVar4;
            *(undefined1 *)(iVar12 + 0x14) = 4;
          }
          else if (uVar9 == 2) {
            piVar4 = FUN_8028a274(3);
            *(int **)(iVar7 + iVar13) = piVar4;
            *(undefined1 *)(iVar12 + 0x14) = 2;
          }
          else {
            if (uVar9 != 3) goto LAB_8028bba0;
            piVar4 = FUN_8028a274(1);
            *(int **)(iVar7 + iVar13) = piVar4;
            *(undefined1 *)(iVar12 + 0x14) = 3;
          }
          if (*(int *)(iVar7 + iVar13) == 0) {
            uVar14 = FUN_8028cc54(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  0x70000,s_HCIS__Unable_to_allocate_buffer_f_80392930,uVar8,in_r6,
                                  in_r7,in_r8,in_r9,in_r10,in_stack_ffffffa8);
            *(undefined1 *)(iVar12 + 0x1a) = 2;
          }
          else {
            *(undefined2 *)(*(int *)(iVar7 + iVar13) + 2) = 0;
            **(undefined2 **)(iVar7 + iVar13) =
                 *(undefined2 *)((uint)*(byte *)(iVar12 + 0x14) * 2 + -0x7fa88cc2);
            *(undefined2 *)(*(int *)(iVar7 + iVar13) + 4) = 0;
            *(undefined1 *)(iVar12 + 0x1a) = 1;
          }
          *(ushort *)(iVar11 + 0xc) = (ushort)*(byte *)(*(byte *)(iVar12 + 0x14) + 0x80577337);
        }
        in_r6 = *(uint *)(iVar7 + iVar13);
        bVar16 = (byte)((uint)in_stack_ffffffa8 >> 0x18);
        uVar3 = (uint)bVar16;
        uVar6 = *(ushort *)(in_r6 + 2);
        *(byte *)(in_r6 + uVar6 + 8) = bVar16;
        *(ushort *)(in_r6 + 2) = uVar6 + 1;
        sVar1 = *(short *)(iVar11 + 0xc);
        *(short *)(iVar11 + 0xc) = sVar1 + -1;
        if (sVar1 == 1) {
          uVar10 = (uint)bVar16;
          if (*(char *)(iVar12 + 0x14) == '\x02') {
            uVar6 = CONCAT11(bVar16,*(undefined1 *)(iVar12 + 0x17));
            uVar10 = (uint)uVar6;
            iVar5 = FUN_802a8360(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
            *(int *)(iVar7 + iVar13) = iVar5;
            uVar14 = extraout_f1_00;
            if (iVar5 == 0) {
              *(ushort *)(iVar11 + 0xc) = uVar6;
              if (uVar10 == 0) {
                *(undefined1 *)(iVar12 + 0x1a) = 0;
              }
              else {
                *(undefined1 *)(iVar12 + 0x1a) = 4;
              }
              goto LAB_8028bba0;
            }
          }
          *(short *)(iVar11 + 0xc) = (short)uVar10;
          uVar6 = FUN_8028a4cc(*(int *)(iVar7 + iVar13));
          if ((uint)uVar6 < uVar10 + *(byte *)(*(byte *)(iVar12 + 0x14) + 0x80577337) + 8) {
            uVar14 = FUN_8028a35c(*(int *)(iVar7 + iVar13));
            *(undefined4 *)(iVar7 + iVar13) = 0;
            *(undefined1 *)(iVar12 + 0x1a) = 4;
            uVar14 = FUN_8028cc54(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  0x70000,s_HCIS__Invalid_length_for_incomin_8039296c,uVar3,in_r6,
                                  in_r7,in_r8,in_r9,in_r10,in_stack_ffffffa8);
          }
          else if (uVar10 == 0) {
            *(undefined1 *)(iVar12 + 0x1a) = 0;
            bVar2 = true;
          }
          else {
            *(undefined1 *)(iVar12 + 0x1a) = 3;
          }
        }
        else {
          *(byte *)(iVar12 + 0x17) = bVar16;
        }
      }
      else if (bVar16 == 4) {
        sVar1 = *(short *)(iVar11 + 0xc);
        *(short *)(iVar11 + 0xc) = sVar1 + -1;
        if (sVar1 == 1) {
          *(undefined1 *)(iVar12 + 0x1a) = 0;
        }
      }
      else if (bVar16 < 4) {
        in_r7 = *(int *)(iVar7 + iVar13);
        in_r6 = (uint)bVar15;
        uVar6 = *(ushort *)(in_r7 + 2);
        *(byte *)(in_r7 + (uint)uVar6 + 8) = bVar15;
        *(ushort *)(in_r7 + 2) = uVar6 + 1;
        *(short *)(iVar11 + 0xc) = *(short *)(iVar11 + 0xc) + -1;
        iVar5 = FUN_8028c7a8();
        *(short *)(*(int *)(iVar7 + iVar13) + 2) =
             *(short *)(*(int *)(iVar7 + iVar13) + 2) + (short)iVar5;
        uVar3 = (uint)*(ushort *)(iVar11 + 0xc) - iVar5;
        *(short *)(iVar11 + 0xc) = (short)uVar3;
        if ((uVar3 & 0xffff) == 0) {
          if ((*(char *)(iVar12 + 0x14) == '\x02') && (uVar3 = FUN_802a8530(), (uVar3 & 0xff) == 0))
          {
            *(undefined1 *)(iVar12 + 0x1a) = 0;
          }
          else {
            *(undefined1 *)(iVar12 + 0x1a) = 0;
            bVar2 = true;
          }
        }
      }
LAB_8028bba0:
      if (bVar2) {
        FUN_8028a510((uint)DAT_80539ba7,0,*(int *)(iVar7 + iVar13));
        *(undefined4 *)(iVar7 + iVar13) = 0;
      }
    }
  }
  FUN_80255a24();
  return;
}
