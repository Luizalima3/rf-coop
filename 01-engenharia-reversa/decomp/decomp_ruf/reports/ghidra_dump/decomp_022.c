// ===== 8028b6d8 FUN_8028b6d8 =====

bool FUN_8028b6d8(uint param_1,ushort param_2)

{
  int iVar1;
  ulonglong uVar2;
  
  if (param_1 < 8) {
    uVar2 = FUN_8022c2b0();
    iVar1 = (param_1 & 0xff) * 2;
    (&DAT_805110ac)[DAT_805110a8] = (int)(uVar2 >> 0x20);
    DAT_805110a8 = DAT_805110a8 + 1;
    *(ushort *)(&DAT_805398b0 + iVar1) = *(ushort *)(&DAT_805398b0 + iVar1) | param_2;
    DAT_805110a8 = DAT_805110a8 - 1;
    FUN_8022c2d8();
  }
  return param_1 >= 8;
}



// ===== 8028b77c FUN_8028b77c =====

undefined4 FUN_8028b77c(void)

{
  return 2;
}



// ===== 8028b784 FUN_8028b784 =====

void FUN_8028b784(void)

{
  DAT_805110a8 = DAT_805110a8 + -1;
  FUN_8022c2d8();
  return;
}



// ===== 8028b7a8 FUN_8028b7a8 =====

void FUN_8028b7a8(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_8022c2b0();
  (&DAT_805110ac)[DAT_805110a8] = (int)(uVar1 >> 0x20);
  DAT_805110a8 = DAT_805110a8 + 1;
  return;
}



// ===== 8028b7ec FUN_8028b7ec =====

void FUN_8028b7ec(void)

{
  return;
}



// ===== 8028b7f0 FUN_8028b7f0 =====

int FUN_8028b7f0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_80284b74(param_1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 8028b81c thunk_FUN_80284bc4 =====

void thunk_FUN_80284bc4(undefined4 param_1)

{
  FUN_80289ba4();
  (*DAT_8050f7f8)(param_1);
  return;
}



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



// ===== 8028bbdc FUN_8028bbdc =====

void FUN_8028bbdc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined1 uVar1;
  short sVar2;
  uint uVar3;
  ushort uVar4;
  short *extraout_r4;
  undefined1 *puVar5;
  char *pcVar6;
  undefined4 unaff_r28;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a0c();
  sVar2 = *extraout_r4;
  uVar4 = extraout_r4[2];
  puVar5 = (undefined1 *)((int)extraout_r4 + uVar4 + 8);
  if (sVar2 == 0x2100) {
    unaff_r28 = 2;
  }
  else if (sVar2 == 0x2200) {
    unaff_r28 = 3;
  }
  else if (sVar2 == 0x2000) {
    unaff_r28 = 0;
  }
  if ((sVar2 == 0x2100) && (DAT_8053d4ae < (ushort)extraout_r4[1])) {
    uVar1 = *puVar5;
    puVar5 = (undefined1 *)((int)extraout_r4 + uVar4 + 10);
    uVar3 = CONCAT11(*(undefined1 *)((int)extraout_r4 + uVar4 + 9),uVar1) & 0xcfff;
    do {
      if ((undefined *)(uint)(ushort)extraout_r4[1] <= (undefined *)(uint)DAT_8053d4ae)
      goto LAB_8028bd54;
      uVar7 = FUN_8028c7b0(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,unaff_r28,
                           puVar5,(undefined *)(uint)DAT_8053d4ae);
      uVar4 = extraout_r4[2] + DAT_8053d4ac;
      extraout_r4[2] = uVar4;
      pcVar6 = (char *)((int)extraout_r4 + uVar4 + 10);
      extraout_r4[1] = extraout_r4[1] - DAT_8053d4ac;
      *(char *)((int)extraout_r4 + uVar4 + 8) = (char)uVar3;
      *(byte *)((int)extraout_r4 + uVar4 + 9) = (byte)(uVar3 >> 8) | 0x10;
      if (DAT_8053d4ae < (ushort)extraout_r4[1]) {
        *pcVar6 = (char)DAT_8053d4ac;
        *(char *)((int)extraout_r4 + uVar4 + 0xb) = (char)((ushort)DAT_8053d4ac >> 8);
      }
      else {
        *pcVar6 = (char)extraout_r4[1] + -4;
        *(char *)((int)extraout_r4 + uVar4 + 0xb) = (char)((ushort)extraout_r4[1] - 4 >> 8);
      }
      puVar5 = (undefined1 *)((int)extraout_r4 + uVar4 + 0xc);
      sVar2 = extraout_r4[3];
    } while ((sVar2 == 0) || (extraout_r4[3] = sVar2 + -1, sVar2 != 1));
    *extraout_r4 = 0x1900;
    FUN_8028a510((uint)DAT_80539ba7,0,(int)extraout_r4);
  }
  else {
LAB_8028bd54:
    FUN_8028c7b0(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,unaff_r28,puVar5,
                 (undefined *)(uint)(ushort)extraout_r4[1]);
    FUN_8028a35c((int)extraout_r4);
  }
  FUN_80255a58();
  return;
}



// ===== 8028bdb4 FUN_8028bdb4 =====

undefined4
FUN_8028bdb4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined2 *param_9)

{
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar1;
  undefined1 auStack_18 [4];
  undefined2 local_14;
  ushort local_12;
  ushort local_10;
  undefined1 local_d;
  
  local_d = 0;
  local_14 = *param_9;
  local_12 = param_9[1];
  local_10 = (ushort)DAT_80539ba7;
  DAT_80539ba6 = 2;
  uVar1 = FUN_8028c498(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,auStack_18,
                       (uint)DAT_80539ba7,&DAT_80539b88,(uint)local_12,in_r7,in_r8,in_r9,in_r10);
  FUN_8028c6a0(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,auStack_18,
               &LAB_8028b820);
  return 1;
}



// ===== 8028be1c FUN_8028be1c =====

void FUN_8028be1c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  DAT_80539ba6 = 0;
  FUN_8028c9c4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_8028ca70();
  return;
}



// ===== 8028be50 FUN_8028be50 =====

undefined4
FUN_8028be50(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  FUN_8028bbdc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return 1;
}



// ===== 8028be80 FUN_8028be80 =====

undefined4
FUN_8028be80(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  FUN_8028b844(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return 0;
}



// ===== 8028bebc FUN_8028bebc =====

void FUN_8028bebc(char param_1)

{
  DAT_80539bc0 = 0;
  DAT_80539bd0 = 0;
  DAT_80539bd1 = 0;
  DAT_80539bd2 = 0;
  DAT_80539bd3 = 0;
  DAT_80571b50 = 0;
  FUN_802b73e0();
  FUN_8028b7a8();
  DAT_80539be8 = 0;
  DAT_80539be9 = 5;
  DAT_80571b51 = 0;
  FUN_8028b784();
  if (DAT_80539be0 != (code *)0x0) {
    (*DAT_80539be0)(4,(int)param_1);
  }
  return;
}



// ===== 8028bf50 FUN_8028bf50 =====

void FUN_8028bf50(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,undefined2 *param_10)

{
  int *piVar1;
  
  DAT_80539beb = 0;
  if (DAT_80539be9 == '\x02') {
    if (param_10 != (undefined2 *)0x0) {
      if ((int)param_9 < 1) {
        param_1 = FUN_8028a35c((int)param_10);
      }
      else {
        piVar1 = FUN_8028a274(2);
        if (piVar1 == (int *)0x0) {
          param_1 = FUN_8028a35c((int)param_10);
        }
        else {
          param_10[1] = (short)param_9;
          *param_10 = 0x1000;
          FUN_80004338((uint)piVar1,(uint)param_10,
                       ((param_9 & 0xffff) + (uint)(ushort)param_10[2] + 8 & 0xfffffffc) + 4);
          FUN_80228118();
          param_1 = FUN_8028a35c((int)param_10);
        }
      }
    }
    FUN_8028c200(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  else {
    FUN_8028a35c((int)param_10);
    FUN_8028aed8();
    DAT_80539bdc = 0xff;
  }
  return;
}



// ===== 8028c064 FUN_8028c064 =====

void FUN_8028c064(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10)

{
  uint uVar1;
  int *piVar2;
  ushort uVar4;
  int iVar3;
  undefined4 *puVar5;
  undefined8 uVar6;
  
  if (DAT_80539be9 == '\x02') {
    if (param_9 < 1) {
      uVar6 = FUN_8028a35c(param_10);
    }
    else {
      *(short *)(param_10 + 2) = (short)param_9;
      piVar2 = FUN_8028a274(3);
      if (piVar2 == (int *)0x0) {
        uVar6 = FUN_8028a35c(param_10);
      }
      else {
        uVar6 = FUN_80004338((uint)piVar2,param_10,
                             ((uint)*(ushort *)(param_10 + 2) + (uint)*(ushort *)(param_10 + 4) + 8
                             & 0xfffffffc) + 4);
        iVar3 = FUN_802a8360(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        if ((iVar3 != 0) && (uVar1 = FUN_802a8530(), (uVar1 & 0xff) != 0)) {
          FUN_80228118();
        }
        uVar6 = FUN_8028a35c(param_10);
      }
    }
    do {
      piVar2 = FUN_8028a274((uint)DAT_80539bdd);
    } while (piVar2 == (int *)0x0);
    *(undefined2 *)piVar2 = 0x1100;
    puVar5 = (undefined4 *)((int)piVar2 + 0x27U & 0xffffffe0);
    *(undefined2 *)((int)piVar2 + 2) = 0;
    *(short *)(piVar2 + 1) = (short)puVar5 - ((short)piVar2 + 8);
    uVar4 = FUN_8028a4cc((int)piVar2);
    iVar3 = FUN_802b7ba8(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80539bc0,
                         (uint)DAT_80539bd1,(uVar4 - 0x28) - (uint)*(ushort *)(piVar2 + 1),puVar5,
                         FUN_8028c064,piVar2);
    if (iVar3 != 0) {
      FUN_8028a35c((int)piVar2);
    }
  }
  else {
    FUN_8028a35c(param_10);
    FUN_8028aed8();
    DAT_80539bdd = 0xff;
  }
  return;
}



// ===== 8028c200 FUN_8028c200 =====

void FUN_8028c200(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  ushort uVar3;
  int iVar2;
  undefined4 *puVar4;
  
  do {
    piVar1 = FUN_8028a274((uint)DAT_80539bdc);
  } while (piVar1 == (int *)0x0);
  *(undefined2 *)piVar1 = 0x1000;
  puVar4 = (undefined4 *)((int)piVar1 + 0x27U & 0xffffffe0);
  *(undefined2 *)((int)piVar1 + 2) = 0;
  *(short *)(piVar1 + 1) = (short)puVar4 - ((short)piVar1 + 8);
  uVar3 = FUN_8028a4cc((int)piVar1);
  iVar2 = FUN_802b7b34(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80539bc0,
                       (uint)DAT_80539bd2,(uVar3 - 0x28) - (uint)*(ushort *)(piVar1 + 1),puVar4,
                       FUN_8028bf50,piVar1);
  if (iVar2 != 0) {
    FUN_8028a35c((int)piVar1);
  }
  DAT_80539beb = 1;
  return;
}



// ===== 8028c2cc FUN_8028c2cc =====

void FUN_8028c2cc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,int param_10)

{
  int iVar1;
  int iVar2;
  
  if (param_10 != 0) {
    FUN_8028a35c(param_10);
    FUN_8028b7a8();
    DAT_80539c08 = DAT_80539c08 - 1;
    param_1 = FUN_8028b784();
  }
  if ((DAT_80539c08 < 5) && (DAT_80539c04 != 0)) {
    iVar1 = FUN_8028a9f8((int *)&DAT_80539bfc);
    iVar2 = FUN_802b8234(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         DAT_80539bc0,0x20,0,(ushort *)0x0,(ushort *)0x0,
                         (undefined *)(uint)*(ushort *)(iVar1 + 2),
                         (undefined4 *)(iVar1 + (uint)*(ushort *)(iVar1 + 4) + 8),FUN_8028c2cc,iVar1
                        );
    if (iVar2 < 0) {
      FUN_8028a8b8((int *)&DAT_80539bfc,iVar1);
    }
    else {
      FUN_8028b7a8();
      DAT_80539c08 = DAT_80539c08 + 1;
      FUN_8028b784();
    }
  }
  return;
}



// ===== 8028c3b8 FUN_8028c3b8 =====

void FUN_8028c3b8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,int param_10)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_10 != 0) {
    FUN_8028a35c(param_10);
    FUN_8028b7a8();
    DAT_80539bf8 = DAT_80539bf8 - 1;
    param_1 = FUN_8028b784();
  }
  if ((DAT_80539bf8 < 5) && (DAT_80539bf4 != 0)) {
    puVar1 = (undefined4 *)FUN_8028a9f8((int *)&DAT_80539bec);
    iVar2 = FUN_802b7c1c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         DAT_80539bc0,(uint)DAT_80539bd0,(uint)*(ushort *)((int)puVar1 + 2),
                         (undefined4 *)((int)puVar1 + *(ushort *)(puVar1 + 1) + 8),FUN_8028c3b8,
                         puVar1);
    if (iVar2 < 0) {
      FUN_8028a8b8((int *)&DAT_80539bec,(int)puVar1);
    }
    else {
      FUN_8028b7a8();
      DAT_80539bf8 = DAT_80539bf8 + 1;
      FUN_8028b784();
    }
  }
  return;
}



// ===== 8028c498 FUN_8028c498 =====

void FUN_8028c498(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 extraout_r4;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  
  uVar3 = 0x4c;
  FUN_8000443c(-0x7fac6440,0,0x4c);
  FUN_8028b7a8();
  puVar4 = &DAT_80539bc0;
  DAT_80539be9 = 5;
  uVar5 = FUN_8028b784();
  if (DAT_80571b51 == '\0') {
    DAT_80539be8 = 0;
    DAT_80571b51 = '\x01';
  }
  uVar2 = extraout_r4;
  iVar1 = FUN_8026f178();
  if ((iVar1 == 0) &&
     (iVar1 = FUN_802b72e8(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,uVar2,
                           uVar3,param_12,param_13,param_14,param_15,param_16), iVar1 == 0)) {
    if (DAT_80571b5c == '\x01') {
      DAT_80539bd4 = DAT_80571b60;
      DAT_80539bd8 = DAT_80571b64;
    }
    else {
      DAT_80539bd4 = 0x57e;
      DAT_80539bd8 = 0x305;
    }
    DAT_80539bd0 = 0;
    DAT_80539bd1 = 0;
    DAT_80539bd2 = 0;
    DAT_80539bd3 = 0;
    DAT_80539be4 = param_9;
    if (DAT_80571b58 == 1) {
      if (DAT_80571b54 == 0) {
        puVar4 = (undefined4 *)
                 FUN_802b7590(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              &DAT_80570dd8,DAT_80539bd4 & 0xffff,DAT_80539bd8 & 0xffff,
                              &DAT_80539bc0,param_13,param_14,param_15,param_16);
      }
      else if (DAT_80571b54 == 1) {
        puVar4 = (undefined4 *)
                 FUN_802b7590(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              &DAT_80570ddc,DAT_80539bd4 & 0xffff,DAT_80539bd8 & 0xffff,
                              &DAT_80539bc0,param_13,param_14,param_15,param_16);
      }
    }
    else {
      puVar4 = (undefined4 *)
               FUN_802b7590(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            &DAT_80570ddc,DAT_80539bd4 & 0xffff,DAT_80539bd8 & 0xffff,&DAT_80539bc0,
                            param_13,param_14,param_15,param_16);
    }
    if (-1 < (int)puVar4) {
      DAT_80539bd0 = 2;
      DAT_80539bd1 = 0x82;
      DAT_80539bd2 = 0x81;
      DAT_80539bd3 = 0;
      DAT_80570dd4 = puVar4;
      FUN_8028a0c0((undefined4 *)&DAT_80539bec);
      DAT_80539bf8 = 0;
      FUN_8028a0c0((undefined4 *)&DAT_80539bfc);
      DAT_80539c08 = 0;
      DAT_80539bdc = FUN_8028ab90(0x294,0x2d,1,(int *)0x0);
      DAT_80539bdd = FUN_8028ab90(0x708,0x1e,1,(int *)0x0);
      if ((DAT_80539bdc != -1) && (DAT_80539bdd != -1)) {
        FUN_8028b7a8();
        DAT_80539be9 = 4;
        FUN_8028b784();
        DAT_80570dd0 = 1;
      }
    }
  }
  return;
}



// ===== 8028c6a0 FUN_8028c6a0 =====

void FUN_8028c6a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  int *piVar1;
  ushort uVar3;
  int iVar2;
  undefined4 *puVar4;
  undefined8 uVar5;
  
  if (((DAT_80539be9 == '\x04') && (DAT_80539bdc != -1)) && (DAT_80539bdd != 0xff)) {
    FUN_8028b7a8();
    DAT_80539be9 = '\x02';
    DAT_80539be0 = param_10;
    uVar5 = FUN_8028b784();
    uVar5 = FUN_8028c200(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    do {
      piVar1 = FUN_8028a274((uint)DAT_80539bdd);
    } while (piVar1 == (int *)0x0);
    *(undefined2 *)piVar1 = 0x1100;
    puVar4 = (undefined4 *)((int)piVar1 + 0x27U & 0xffffffe0);
    *(undefined2 *)((int)piVar1 + 2) = 0;
    *(short *)(piVar1 + 1) = (short)puVar4 - ((short)piVar1 + 8);
    uVar3 = FUN_8028a4cc((int)piVar1);
    iVar2 = FUN_802b7ba8(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80539bc0,
                         (uint)DAT_80539bd1,(uVar3 - 0x28) - (uint)*(ushort *)(piVar1 + 1),puVar4,
                         FUN_8028c064,piVar1);
    if (iVar2 != 0) {
      FUN_8028a35c((int)piVar1);
    }
    DAT_80570dd0 = 0;
  }
  return;
}



// ===== 8028c7a8 FUN_8028c7a8 =====

undefined4 FUN_8028c7a8(void)

{
  return 0;
}



// ===== 8028c7b0 FUN_8028c7b0 =====

void FUN_8028c7b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined *param_11)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  longlong lVar5;
  
  lVar5 = FUN_80255a04();
  iVar2 = (int)((ulonglong)lVar5 >> 0x20);
  if (DAT_80539be9 == '\x02') {
    if (iVar2 == 2) {
      piVar1 = FUN_8028a274((uint)DAT_80539bdd);
      if (piVar1 != (int *)0x0) {
        *(short *)((int)piVar1 + 2) = (short)param_11;
        puVar3 = (undefined4 *)((int)piVar1 + 0x27U & 0xffffffe0);
        *(short *)(piVar1 + 1) = (short)puVar3 - ((short)piVar1 + 8);
        uVar4 = FUN_80004338((uint)puVar3,(uint)lVar5,(int)param_11);
        if ((DAT_80539bf8 < 5) && (DAT_80539bf4 == 0)) {
          iVar2 = FUN_802b7c1c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               DAT_80539bc0,(uint)DAT_80539bd0,(int)param_11,puVar3,FUN_8028c3b8,
                               piVar1);
          if (iVar2 == 0) {
            FUN_8028b7a8();
            DAT_80539bf8 = DAT_80539bf8 + 1;
            FUN_8028b784();
          }
          else {
            FUN_8028a35c((int)piVar1);
          }
        }
        else {
          FUN_8028a77c((int *)&DAT_80539bec,(int)piVar1);
        }
      }
    }
    else if (((lVar5 < 0x200000000) && (iVar2 == 0)) &&
            (piVar1 = FUN_8028a274((uint)DAT_80539bdc), piVar1 != (int *)0x0)) {
      *(short *)((int)piVar1 + 2) = (short)param_11;
      puVar3 = (undefined4 *)((int)piVar1 + 0x27U & 0xffffffe0);
      *(short *)(piVar1 + 1) = (short)puVar3 - ((short)piVar1 + 8);
      uVar4 = FUN_80004338((uint)puVar3,(uint)lVar5,(int)param_11);
      if ((DAT_80539c08 < 5) && (DAT_80539c04 == 0)) {
        iVar2 = FUN_802b8234(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             DAT_80539bc0,0x20,0,(ushort *)0x0,(ushort *)0x0,param_11,puVar3,
                             FUN_8028c2cc,piVar1);
        if (iVar2 == 0) {
          FUN_8028b7a8();
          DAT_80539c08 = DAT_80539c08 + 1;
          FUN_8028b784();
        }
        else {
          FUN_8028a35c((int)piVar1);
        }
      }
      else {
        FUN_8028a77c((int *)&DAT_80539bfc,(int)piVar1);
      }
    }
  }
  FUN_80255a50();
  return;
}



// ===== 8028c9c4 FUN_8028c9c4 =====

void FUN_8028c9c4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar2;
  
  FUN_8028b7a8();
  DAT_80539be9 = 0;
  uVar2 = FUN_8028b784();
  if (DAT_80539bf4 != 0) {
    while (DAT_80539bf4 != 0) {
      iVar1 = FUN_8028a9f8((int *)&DAT_80539bec);
      uVar2 = FUN_8028a35c(iVar1);
    }
  }
  if (DAT_80539c04 != 0) {
    while (DAT_80539c04 != 0) {
      iVar1 = FUN_8028a9f8((int *)&DAT_80539bfc);
      uVar2 = FUN_8028a35c(iVar1);
    }
  }
  FUN_802b76d4(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80539bc0,
               FUN_8028bebc,0,in_r6,in_r7,in_r8,in_r9,in_r10);
  return;
}



// ===== 8028ca70 FUN_8028ca70 =====

void FUN_8028ca70(void)

{
  FUN_802b73e0();
  FUN_8028b7a8();
  DAT_80539be9 = 5;
  DAT_80539be8 = 0;
  DAT_80571b51 = 0;
  FUN_8028b784();
  return;
}



// ===== 8028cab4 FUN_8028cab4 =====

void FUN_8028cab4(undefined2 *param_1,undefined2 param_2)

{
  *param_1 = param_2;
  if (DAT_80571b68 == 0) {
    FUN_8028a35c((int)param_1);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x8028cacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_80571b68 + 0xc))();
  return;
}



// ===== 8028cad4 FUN_8028cad4 =====

void FUN_8028cad4(void)

{
  if (DAT_80571b68 != (undefined4 *)0x0) {
    if ((code *)*DAT_80571b68 != (code *)0x0) {
      (*(code *)*DAT_80571b68)(2,1,0x800);
    }
    if ((code *)DAT_80571b68[1] != (code *)0x0) {
      (*(code *)DAT_80571b68[1])(DAT_80571b6c);
    }
  }
  return;
}



// ===== 8028cb38 FUN_8028cb38 =====

void FUN_8028cb38(void)

{
  if (DAT_80571b68 == 0) {
    return;
  }
  if (*(code **)(DAT_80571b68 + 8) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x8028cb54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_80571b68 + 8))();
  return;
}



// ===== 8028cb6c FUN_8028cb6c =====

void FUN_8028cb6c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  FUN_802ab69c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_8029e974();
  FUN_802a2248();
  FUN_802a2ccc();
  return;
}



// ===== 8028cb98 FUN_8028cb98 =====

void FUN_8028cb98(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,char *param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
                 undefined4 param_17)

{
  undefined4 extraout_r4;
  undefined *puVar1;
  undefined8 uVar2;
  undefined1 auStackY_7c [4];
  char local_18 [4];
  undefined4 *local_14;
  undefined1 *local_10;
  
  local_14 = &param_17;
  local_10 = auStackY_7c + 4;
  local_18[0] = '\x02';
  local_18[1] = '\0';
  local_18[2] = '\0';
  local_18[3] = '\0';
  uVar2 = FUN_8025b83c(-0x7fac43e0,param_10,local_18);
  puVar1 = &DAT_8053bc20;
  uVar2 = FUN_8025b994(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fac43e0,
                       &DAT_80570e10,&DAT_8053bc20,param_12,param_13,param_14,param_15,param_16,
                       param_9);
  FUN_80228554(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_8053bc20,
               extraout_r4,puVar1,param_12,param_13,param_14,param_15,param_16,param_9);
  return;
}



// ===== 8028cc54 FUN_8028cc54 =====

void FUN_8028cc54(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,char *param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
                 undefined4 param_17)

{
  if (DAT_80571b70 == '\0') {
    FUN_8028cb98(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,param_12,param_13,param_14,param_15,param_16,param_17);
    return;
  }
  return;
}



// ===== 8028cc6c FUN_8028cc6c =====

void FUN_8028cc6c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,char *param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
                 undefined4 param_17)

{
  if (DAT_80571b70 == '\0') {
    FUN_8028cb98(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,param_12,param_13,param_14,param_15,param_16,param_17);
    return;
  }
  return;
}



// ===== 8028cc84 FUN_8028cc84 =====

void FUN_8028cc84(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,char *param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
                 undefined4 param_17)

{
  if (DAT_80571b70 == '\0') {
    FUN_8028cb98(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,param_12,param_13,param_14,param_15,param_16,param_17);
    return;
  }
  return;
}



// ===== 8028cc9c FUN_8028cc9c =====

void FUN_8028cc9c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,char *param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
                 undefined4 param_17)

{
  if (DAT_80571b70 == '\0') {
    FUN_8028cb98(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,param_12,param_13,param_14,param_15,param_16,param_17);
    return;
  }
  return;
}



// ===== 8028ccb4 FUN_8028ccb4 =====

void FUN_8028ccb4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,char *param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
                 undefined4 param_17)

{
  if (DAT_80571b70 == '\0') {
    FUN_8028cb98(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,param_12,param_13,param_14,param_15,param_16,param_17);
    return;
  }
  return;
}



// ===== 8028cccc FUN_8028cccc =====

void FUN_8028cccc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,char *param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
                 undefined4 param_17)

{
  if (DAT_80571b70 == '\0') {
    FUN_8028cb98(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,param_12,param_13,param_14,param_15,param_16,param_17);
    return;
  }
  return;
}



// ===== 8028cce4 FUN_8028cce4 =====

void FUN_8028cce4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,char *param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
                 undefined4 param_17)

{
  if (DAT_80571b70 == '\0') {
    FUN_8028cb98(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,param_12,param_13,param_14,param_15,param_16,param_17);
    return;
  }
  return;
}



// ===== 8028cd14 FUN_8028cd14 =====

undefined4
FUN_8028cd14(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  undefined8 uVar2;
  
  DAT_80571b74 = 0;
  FUN_8028b590();
  FUN_8028b784();
  FUN_8029e848();
  DAT_80571b6c = &DAT_80570e18;
  DAT_80571b68 = &PTR_LAB_80348118;
  uVar2 = FUN_8028cad4();
  while( true ) {
    if (DAT_80570dd0 == 0) break;
    uVar2 = FUN_8028b6d4();
  }
  FUN_8028ce54(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_8022671c((undefined4 *)&DAT_8053d400);
  uVar2 = FUN_8023029c();
  FUN_802269ec(&DAT_8053d400,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),(int)uVar2,0,
               DAT_800000f8 / 2000 & 0x7fffffe,&LAB_8028ccfc);
  FUN_8028b6c8();
  while( true ) {
    uVar1 = FUN_8028fe30();
    if ((uVar1 & 0xff) != 0) break;
    FUN_8028b6d4();
  }
  return 0;
}



// ===== 8028cdf0 FUN_8028cdf0 =====

void FUN_8028cdf0(undefined4 param_1)

{
  DAT_80571b74 = param_1;
  FUN_80226a70((int *)&DAT_8053d400);
  FUN_8028cb38();
  FUN_8028b620();
  return;
}



// ===== 8028ce54 FUN_8028ce54 =====

void FUN_8028ce54(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  
  DAT_80570e20 = 1;
  DAT_80570e24 = 1;
  DAT_80571b78 = 0;
  DAT_80571b7c = 0;
  uVar1 = FUN_8029e81c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_8028cb6c(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_8028d5cc();
  return;
}



// ===== 8028ce94 FUN_8028ce94 =====

void FUN_8028ce94(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,uint param_12,
                 undefined *param_13,uint param_14,uint param_15,uint param_16)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  ushort *puVar5;
  uint extraout_r4;
  uint extraout_r4_00;
  uint extraout_r4_01;
  uint extraout_r4_02;
  uint extraout_r4_03;
  uint extraout_r4_04;
  uint uVar6;
  uint extraout_r4_05;
  uint extraout_r4_06;
  uint extraout_r4_07;
  uint extraout_r4_08;
  uint extraout_r4_09;
  uint extraout_r4_10;
  uint extraout_r4_11;
  uint extraout_r4_12;
  uint extraout_r4_13;
  uint extraout_r4_14;
  uint extraout_r4_15;
  byte bVar7;
  ushort uVar8;
  undefined8 uVar9;
  undefined8 extraout_f1;
  undefined8 uVar10;
  undefined4 in_stack_ffffffe8;
  
  FUN_80255a08();
  bVar2 = false;
  FUN_8023029c();
  DAT_80571b78 = DAT_80571b78 + 1;
  FUN_8028b7a8();
  if (DAT_80570e24 == 0) {
    DAT_80570e20 = DAT_80570e20 + '\x01';
    FUN_8028b784();
  }
  else {
    DAT_80570e24 = 0;
    DAT_80570e20 = '\x01';
    uVar9 = FUN_8028b784();
    bVar1 = DAT_80571b7c + 500 < DAT_80571b78;
    if (bVar1) {
      DAT_80571b7c = DAT_80571b78;
    }
    uVar6 = DAT_80571b78;
    bVar3 = bVar1;
    while (!bVar2) {
      bVar2 = true;
      while (puVar5 = (ushort *)FUN_8028a6cc(0), puVar5 != (ushort *)0x0) {
        bVar2 = false;
        uVar8 = *puVar5 & 0xff00;
        if (uVar8 == 0x1200) {
          uVar9 = thunk_FUN_8028a35c((int)puVar5);
          uVar6 = extraout_r4_01;
        }
        else if (uVar8 < 0x1200) {
          if (uVar8 == 0x1100) {
            uVar9 = FUN_802a88bc(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
            uVar6 = extraout_r4;
          }
          else if ((uVar8 < 0x1100) && (uVar8 == 0x1000)) {
            FUN_8029d5c0(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)puVar5,
                         uVar6,param_11,param_12,param_13,param_14,param_15,param_16);
            uVar9 = FUN_8028a35c((int)puVar5);
            uVar6 = extraout_r4_02;
          }
          else {
LAB_8028cfc0:
            uVar6 = 0;
            for (bVar7 = 0; (uVar6 == 0 && (bVar7 < 6)); bVar7 = bVar7 + 1) {
              if (((code *)(&DAT_8053d444)[(uint)bVar7 * 2] != (code *)0x0) &&
                 (uVar8 == (&DAT_8053d440)[(uint)bVar7 * 4])) {
                uVar9 = (*(code *)(&DAT_8053d444)[(uint)bVar7 * 2])(puVar5);
                uVar6 = 1;
              }
            }
            if (uVar6 == 0) {
              uVar9 = FUN_8028a35c((int)puVar5);
              uVar6 = extraout_r4_04;
            }
          }
        }
        else if (uVar8 == 0x1900) {
          uVar9 = FUN_802a8688(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               (int)puVar5,uVar6,param_11,param_12,param_13,param_14,param_15,
                               param_16);
          uVar6 = extraout_r4_00;
        }
        else {
          if ((0x18ff < uVar8) || (uVar8 != 0x1600)) goto LAB_8028cfc0;
          uVar9 = FUN_8029db78(puVar5);
          uVar6 = extraout_r4_03;
        }
      }
      if (bVar1) {
        uVar6 = 1;
        FUN_8028b2f4(&DAT_8053d470,1);
        bVar1 = false;
LAB_8028d1a0:
        while( true ) {
          piVar4 = DAT_8053d470;
          if ((DAT_8053d470 == (int *)0x0) || (DAT_8053d470[3] != 0)) goto LAB_8028d1cc;
          bVar2 = false;
          uVar10 = FUN_8028b46c((int *)&DAT_8053d470,DAT_8053d470);
          uVar6 = (uint)uVar10;
          uVar8 = *(ushort *)(piVar4 + 5);
          if (uVar8 != 10) break;
          uVar9 = FUN_80298a94(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
          uVar6 = extraout_r4_08;
        }
        uVar9 = extraout_f1;
        if (uVar8 < 10) {
          if (uVar8 == 5) {
            uVar9 = FUN_802b53bc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                                 ,(byte *)piVar4[4],uVar6,param_11,param_12,param_13,param_14,
                                 param_15,param_16);
            uVar6 = extraout_r4_07;
            goto LAB_8028d1a0;
          }
          if (uVar8 < 5) {
            if (uVar8 == 1) {
              FUN_80295920(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (undefined *)piVar4);
              goto LAB_8028d1a0;
            }
            if (uVar8 != 0) {
              uVar9 = FUN_802a965c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,
                                   param_8,(int)piVar4,uVar6,param_11,param_12,param_13,param_14,
                                   param_15,param_16);
              uVar6 = extraout_r4_06;
              goto LAB_8028d1a0;
            }
          }
          else {
            if (uVar8 == 8) {
              uVar9 = FUN_80297038();
              uVar6 = extraout_r4_09;
              goto LAB_8028d1a0;
            }
            if (7 < uVar8) {
              uVar9 = FUN_80294414((int)piVar4);
              uVar6 = extraout_r4_05;
              goto LAB_8028d1a0;
            }
          }
        }
        else {
          if (uVar8 == 0x3c) {
            uVar9 = FUN_8029e5e4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                                 ,(int)((ulonglong)uVar10 >> 0x20),uVar6,param_11,param_12,
                                 (uint)param_13,param_14,param_15,param_16);
            uVar6 = extraout_r4_11;
            goto LAB_8028d1a0;
          }
          if (uVar8 < 0x3c) {
            if (uVar8 == 0x16) {
              uVar9 = (*(code *)piVar4[4])(piVar4);
              uVar6 = extraout_r4_13;
            }
            else {
              if ((0x15 < uVar8) || (0xc < uVar8)) goto LAB_8028d14c;
              uVar9 = FUN_802b1818(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,
                                   param_8,(int)piVar4,uVar6,param_11,param_12,param_13,param_14,
                                   param_15,param_16,in_stack_ffffffe8);
              uVar6 = extraout_r4_10;
            }
            goto LAB_8028d1a0;
          }
          if (uVar8 == 0x42) {
            uVar9 = FUN_802a3ab8(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                                 ,(int)piVar4,uVar6,param_11,param_12,(uint)param_13,param_14,
                                 param_15,param_16);
            uVar6 = extraout_r4_12;
            goto LAB_8028d1a0;
          }
        }
LAB_8028d14c:
        uVar6 = 0;
        for (bVar7 = 0; (uVar6 == 0 && (bVar7 < 2)); bVar7 = bVar7 + 1) {
          if (((code *)(&DAT_8053d434)[(uint)bVar7 * 2] != (code *)0x0) &&
             ((int *)(&DAT_8053d430)[(uint)bVar7 * 2] == piVar4)) {
            uVar9 = (*(code *)(&DAT_8053d434)[(uint)bVar7 * 2])(piVar4);
            uVar6 = 1;
          }
        }
        goto LAB_8028d1a0;
      }
LAB_8028d1cc:
      while (puVar5 = (ushort *)FUN_8028a6cc(2), puVar5 != (ushort *)0x0) {
        bVar2 = false;
        uVar9 = FUN_8028d630(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar5,
                             uVar6,param_11,param_12,param_13,param_14,param_15,param_16);
        uVar6 = extraout_r4_14;
      }
      if (bVar3) {
        bVar3 = false;
        uVar9 = FUN_8028d71c();
        uVar6 = extraout_r4_15;
      }
    }
    DAT_80570e24 = 1;
  }
  FUN_80255a54();
  return;
}



// ===== 8028d220 FUN_8028d220 =====

void FUN_8028d220(int *param_1,undefined2 param_2,int param_3)

{
  FUN_8028b46c(&DAT_8053d470,param_1);
  *(undefined2 *)(param_1 + 5) = param_2;
  param_1[3] = param_3;
  FUN_8028b380(&DAT_8053d470,param_1);
  return;
}



// ===== 8028d290 FUN_8028d290 =====

void FUN_8028d290(int *param_1)

{
  FUN_8028b46c(&DAT_8053d470,param_1);
  return;
}



// ===== 8028d2a4 FUN_8028d2a4 =====

void FUN_8028d2a4(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  uVar4 = param_2[4];
  uVar5 = param_2[5];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  param_1[4] = uVar4;
  param_1[5] = uVar5;
  return;
}



// ===== 8028d2d8 FUN_8028d2d8 =====

undefined4 FUN_8028d2d8(char *param_1,char *param_2)

{
  if (*param_1 != *param_2) {
    return 0xffffffff;
  }
  if (param_1[1] != param_2[1]) {
    return 0xffffffff;
  }
  if (param_1[2] != param_2[2]) {
    return 0xffffffff;
  }
  if (param_1[3] != param_2[3]) {
    return 0xffffffff;
  }
  if (param_1[4] != param_2[4]) {
    return 0xffffffff;
  }
  if (param_1[5] == param_2[5]) {
    return 0;
  }
  return 0xffffffff;
}



// ===== 8028d378 FUN_8028d378 =====

void FUN_8028d378(undefined4 param_1)

{
  DAT_8053d538 = param_1;
  return;
}



// ===== 8028d388 FUN_8028d388 =====

void FUN_8028d388(undefined4 param_1)

{
  DAT_8053d540 = param_1;
  return;
}



// ===== 8028d398 FUN_8028d398 =====

void FUN_8028d398(undefined4 param_1)

{
  DAT_8053d53c = param_1;
  return;
}



// ===== 8028d3a8 FUN_8028d3a8 =====

void FUN_8028d3a8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_8053d538 != (code *)0x0) {
    (*DAT_8053d538)(0,param_1,param_2,param_3);
  }
  if (DAT_8053d53c != (code *)0x0) {
    (*DAT_8053d53c)(0,param_1,param_2,param_3);
  }
  if (DAT_8053d540 != (code *)0x0) {
    (*DAT_8053d540)(0,param_1,param_2,param_3);
  }
  return;
}



// ===== 8028d46c FUN_8028d46c =====

void FUN_8028d46c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_8053d538 != (code *)0x0) {
    (*DAT_8053d538)(1,param_1,param_2,param_3);
  }
  if (DAT_8053d53c != (code *)0x0) {
    (*DAT_8053d53c)(1,param_1,param_2,param_3);
  }
  if (DAT_8053d540 != (code *)0x0) {
    (*DAT_8053d540)(1,param_1,param_2,param_3);
  }
  return;
}



// ===== 8028d530 FUN_8028d530 =====

void FUN_8028d530(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_8053d53c == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x8028d55c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_8053d53c)(5,param_1,param_2,param_3);
  return;
}



// ===== 8028d564 FUN_8028d564 =====

void FUN_8028d564(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_8053d53c == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x8028d590. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_8053d53c)(6,param_1,param_2,param_3);
  return;
}



// ===== 8028d598 FUN_8028d598 =====

void FUN_8028d598(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_8053d53c == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x8028d5c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_8053d53c)(7,param_1,param_2,param_3);
  return;
}



// ===== 8028d5cc FUN_8028d5cc =====

void FUN_8028d5cc(void)

{
  undefined4 uVar1;
  
  FUN_8000443c(-0x7fac2b48,0,0x8c);
  FUN_8028d810((undefined4 *)&DAT_8053d520,1000,*(undefined1 *)(DAT_80570e08 + 3));
  uVar1 = FUN_8028b77c();
  DAT_8053d535 = (char)uVar1;
  DAT_80571b80 = *(undefined1 *)(DAT_80570e08 + 4);
  return;
}



// ===== 8028d630 FUN_8028d630 =====

void FUN_8028d630(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 ushort *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  char cVar1;
  uint uVar2;
  undefined4 unaff_r30;
  
  cVar1 = '\x01';
  if (3 < DAT_80571b80) {
    param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x503,
                           s_BTA_got_event_0x_x_803929a0,(uint)*param_9,param_12,param_13,param_14,
                           param_15,param_16,unaff_r30);
  }
  uVar2 = (int)(uint)*param_9 >> 8;
  if (DAT_8053d536 != '\0') {
    if (*param_9 == 0x101) {
      FUN_8028fd00();
    }
    FUN_8028a35c((int)param_9);
    return;
  }
  if ((uVar2 < 0x1a) && ((undefined4 *)(&DAT_8053d4b8)[uVar2] != (undefined4 *)0x0)) {
    cVar1 = (**(code **)(&DAT_8053d4b8)[uVar2])(param_9);
  }
  else if (1 < DAT_80571b80) {
    FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x501,
                 s_BTA_got_unregistered_event_id__d_803929b4,uVar2,param_12,param_13,param_14,
                 param_15,param_16,unaff_r30);
  }
  if (cVar1 != '\0') {
    FUN_8028a35c((int)param_9);
  }
  return;
}



// ===== 8028d71c FUN_8028d71c =====

void FUN_8028d71c(void)

{
  if (DAT_8053d534 == '\0') {
    FUN_8028d85c((int *)&DAT_8053d520);
    return;
  }
  return;
}



// ===== 8028d73c FUN_8028d73c =====

void FUN_8028d73c(uint param_1,undefined4 param_2)

{
  (&DAT_8053d4b8)[param_1 & 0xff] = param_2;
  return;
}



// ===== 8028d750 FUN_8028d750 =====

void FUN_8028d750(int param_1)

{
  FUN_8028a510((uint)DAT_8053d535,(uint)*(byte *)(DAT_80570e08 + 2),param_1);
  return;
}



// ===== 8028d76c FUN_8028d76c =====

void FUN_8028d76c(int *param_1,undefined2 param_2,int param_3)

{
  FUN_8028d910((int *)&DAT_8053d520,param_1,param_2,param_3);
  return;
}



// ===== 8028d78c FUN_8028d78c =====

void FUN_8028d78c(int *param_1)

{
  FUN_8028d9b0((int *)&DAT_8053d520,param_1);
  return;
}



// ===== 8028d7a0 FUN_8028d7a0 =====

void FUN_8028d7a0(void)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = &DAT_8053d4b8;
  iVar2 = 0;
  do {
    if ((*piVar3 != 0) && (pcVar1 = *(code **)(*piVar3 + 4), pcVar1 != (code *)0x0)) {
      (*pcVar1)();
    }
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar2 < 0x1a);
  return;
}



// ===== 8028d808 FUN_8028d808 =====

void FUN_8028d808(undefined1 param_1)

{
  DAT_80571b80 = param_1;
  return;
}



// ===== 8028d810 FUN_8028d810 =====

void FUN_8028d810(undefined4 *param_1,undefined4 param_2,undefined1 param_3)

{
  FUN_8028b2e0(param_1);
  param_1[3] = param_2;
  *(undefined1 *)(param_1 + 4) = param_3;
  return;
}



// ===== 8028d85c FUN_8028d85c =====

void FUN_8028d85c(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  FUN_8028b2f4(param_1,param_1[3]);
  while ((piVar2 = (int *)*param_1, piVar2 != (int *)0x0 && (piVar2[3] < 1))) {
    FUN_8028b46c(param_1,piVar2);
    if ((code *)piVar2[2] == (code *)0x0) {
      if ((*(short *)(piVar2 + 5) != 0) && (piVar1 = FUN_8028a0d4(8), piVar1 != (int *)0x0)) {
        *(undefined2 *)piVar1 = *(undefined2 *)(piVar2 + 5);
        FUN_8028d750((int)piVar1);
      }
    }
    else {
      (*(code *)piVar2[2])(piVar2);
    }
  }
  if (piVar2 == (int *)0x0) {
    FUN_8028b258((uint)*(byte *)(param_1 + 4));
  }
  return;
}



// ===== 8028d910 FUN_8028d910 =====

void FUN_8028d910(int *param_1,int *param_2,undefined2 param_3,int param_4)

{
  int iVar1;
  
  if (*param_1 == 0) {
    iVar1 = param_1[3] / 10 + (param_1[3] >> 0x1f);
    FUN_8028b108((uint)*(byte *)(param_1 + 4),iVar1 - (iVar1 >> 0x1f),1);
  }
  FUN_8028b46c(param_1,param_2);
  *(undefined2 *)(param_2 + 5) = param_3;
  param_2[3] = param_4;
  FUN_8028b380(param_1,param_2);
  return;
}



// ===== 8028d9b0 FUN_8028d9b0 =====

void FUN_8028d9b0(int *param_1,int *param_2)

{
  FUN_8028b46c(param_1,param_2);
  if (*param_1 == 0) {
    FUN_8028b258((uint)*(byte *)(param_1 + 4));
  }
  return;
}



// ===== 8028d9f0 FUN_8028d9f0 =====

void FUN_8028d9f0(int *param_1)

{
  if (*param_1 != 0) {
    FUN_8028a35c(*param_1);
    *param_1 = 0;
  }
  return;
}



// ===== 8028da34 FUN_8028da34 =====

void FUN_8028da34(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 uVar1;
  undefined8 uVar2;
  undefined1 auStack_18 [16];
  
  FUN_8000443c(-0x7fac2a88,0,0x7c);
  FUN_8000443c(-0x7fac2908,0,0x2e);
  uVar1 = 3;
  uVar2 = FUN_80004338((uint)auStack_18,0x80348130,3);
  FUN_80296614(auStack_18);
  DAT_8053d644 = *(undefined4 *)(param_9 + 8);
  FUN_8029a5fc(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&PTR_FUN_80348260);
  uVar2 = FUN_80293f94(DAT_80348138);
  FUN_80296904(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)DAT_80348136,
               extraout_r4,uVar1,param_12,param_13,param_14,param_15,param_16);
  FUN_80293bc8(DAT_80348134);
  FUN_80294610(-0x7fd70b8c);
  FUN_80296540(&LAB_8028f31c);
  FUN_8028d378(FUN_8028fb74);
  FUN_8028d388(FUN_8028f93c);
  FUN_8029033c();
  FUN_8000443c(-0x7fac2ab8,0,0x2d);
  FUN_8028d388(FUN_8028f93c);
  uVar2 = FUN_802a613c();
  FUN_8029e894(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



// ===== 8028db44 FUN_8028db44 =====

void FUN_8028db44(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char cVar1;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar2;
  
  FUN_802a6020(-0x7fa88c78,0);
  uVar2 = FUN_8028d7a0();
  uVar2 = FUN_8029703c(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0,0,in_r6,
                       in_r7,in_r8,in_r9,in_r10);
  FUN_802974b8(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0,0,in_r6,in_r7,in_r8
               ,in_r9,in_r10);
  FUN_802903a4();
  cVar1 = FUN_8029407c();
  if (cVar1 == '\0') {
    DAT_8053d670 = (code *)&LAB_8028f764;
    FUN_8028d76c((int *)&DAT_8053d668,0,1000);
  }
  else {
    DAT_8053d666 = 1;
    DAT_8053d670 = FUN_8028dbf4;
    FUN_8028d76c((int *)&DAT_8053d668,0,5000);
  }
  return;
}



// ===== 8028dbf4 FUN_8028dbf4 =====

void FUN_8028dbf4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  char cVar1;
  undefined4 unaff_r30;
  byte bVar2;
  
  if (3 < DAT_80571b80) {
    FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x503,
                 s_bta_dm_disable_timer_cback_803929d8,param_11,param_12,param_13,param_14,param_15,
                 param_16,unaff_r30);
  }
  cVar1 = FUN_8029407c();
  if ((cVar1 == '\0') || (DAT_8053d6f5 != '\0')) {
    DAT_8053d666 = 0;
    (*DAT_8053d644)(1,0);
  }
  else {
    for (bVar2 = 0; bVar2 < DAT_8053d641; bVar2 = bVar2 + 1) {
      FUN_80294bd8((int)(&DAT_8053d5f4 + (uint)bVar2 * 0xb));
    }
  }
  return;
}



// ===== 8028dcb8 FUN_8028dcb8 =====

void FUN_8028dcb8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined8 uVar1;
  
  uVar1 = FUN_8029703c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (uint)*(byte *)(param_9 + 8),0,0,param_12,param_13,param_14,param_15,param_16
                      );
  FUN_802974b8(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (uint)*(byte *)(param_9 + 9),0,0,param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 8028dd00 FUN_8028dd00 =====

void FUN_8028dd00(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined *puVar1;
  undefined4 in_r7;
  uint in_r8;
  uint in_r9;
  uint in_r10;
  undefined4 auStack_18 [5];
  
  puVar1 = FUN_8029d58c(param_9 + 8);
  if (puVar1 == (undefined *)0x0) {
    FUN_8000443c((int)auStack_18,0,8);
  }
  else {
    param_1 = FUN_80004338((uint)auStack_18,(uint)puVar1,8);
  }
  FUN_8029ac90(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 8,
               (uint)*(byte *)(param_9 + 0xe),param_9 + 0xf,auStack_18,in_r7,in_r8,in_r9,in_r10);
  return;
}



// ===== 8028dd70 FUN_8028dd70 =====

void FUN_8028dd70(int param_1)

{
  undefined *puVar1;
  undefined4 auStack_18 [5];
  
  puVar1 = FUN_8029d58c(param_1 + 8);
  if (puVar1 == (undefined *)0x0) {
    FUN_8000443c((int)auStack_18,0,8);
  }
  else {
    FUN_80004338((uint)auStack_18,(uint)puVar1,8);
  }
  if (*(char *)(param_1 + 0xe) == '\0') {
    FUN_8029a9f0(param_1 + 8,0xb,0,(undefined1 *)0x0,auStack_18);
  }
  else {
    FUN_8029a9f0(param_1 + 8,0,(uint)*(byte *)(param_1 + 0xf),(undefined1 *)(param_1 + 0x10),
                 auStack_18);
  }
  return;
}



// ===== 8028de0c FUN_8028de0c =====

void FUN_8028de0c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,uint param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined *puVar1;
  uint uVar2;
  uint auStack_18 [5];
  
  puVar1 = FUN_8029d58c(param_9 + 8);
  if (puVar1 == (undefined *)0x0) {
    FUN_8000443c((int)auStack_18,0,8);
  }
  else {
    param_1 = FUN_80004338((uint)auStack_18,(uint)puVar1,8);
  }
  if (*(char *)(param_9 + 0xf) == '\x02') {
    FUN_8029aab4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (byte *)(param_9 + 8),(int *)0xb,(int *)auStack_18,param_12,param_13,param_14,
                 param_15,param_16);
  }
  else {
    if ((*(char *)(param_9 + 0xf) == '\0') && (*(byte *)(param_9 + 0xe) < 0x18)) {
      uVar2 = (&DAT_80348200)[*(byte *)(param_9 + 0xe)];
      param_12 = uVar2 >> 3 & 0x3fc;
      *(uint *)((int)auStack_18 + param_12) =
           *(uint *)((int)auStack_18 + param_12) | 1 << uVar2 - (uVar2 & 0x1fe0);
    }
    FUN_8029aab4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (byte *)(param_9 + 8),(int *)0x0,(int *)auStack_18,param_12,param_13,param_14,
                 param_15,param_16);
  }
  return;
}



// ===== 8028dee0 FUN_8028dee0 =====

void FUN_8028dee0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined8 uVar1;
  
  uVar1 = FUN_80297d20();
  DAT_8053d578 = *(undefined4 *)(param_9 + 0x18);
  DAT_8053d580 = *(undefined4 *)(param_9 + 0x14);
  FUN_80297758(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(byte *)(param_9 + 8),
               FUN_8028ed08,FUN_8028ed98);
  return;
}



// ===== 8028df40 FUN_8028df40 =====

void FUN_8028df40(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  byte bVar2;
  int *piVar1;
  undefined4 extraout_r4;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_80297d20();
  uVar3 = extraout_r4;
  bVar2 = FUN_80297640();
  if (bVar2 == 0) {
    if (DAT_8053d580 == 0) {
      FUN_802979f4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_8053d578,uVar3
                   ,param_11,param_12,param_13,param_14,param_15,param_16);
    }
  }
  else {
    FUN_80297650(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)bVar2,uVar3,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    (*DAT_8053d578)(4,0);
    piVar1 = FUN_8028a0d4(0x110);
    if (piVar1 != (int *)0x0) {
      *(undefined2 *)piVar1 = 0x207;
      FUN_8028d750((int)piVar1);
    }
  }
  return;
}



// ===== 8028dfc4 FUN_8028dfc4 =====

void FUN_8028dfc4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  char cVar2;
  int *piVar1;
  undefined8 uVar3;
  
  DAT_8053d578 = *(undefined4 *)(param_9 + 0x14);
  DAT_8053d580 = *(int *)(param_9 + 0x10);
  DAT_8053d5e8 = 0;
  DAT_8053d588 = 0;
  DAT_8053d598 = 0;
  DAT_8053d584 = DAT_8053d580;
  FUN_8029a674(FUN_8028ede4);
  uVar3 = FUN_8028d2a4(&DAT_8053d592,(undefined1 *)(param_9 + 8));
  if (DAT_8053d580 == 0) {
    if (DAT_8053dfa4 < 30000) {
      uVar3 = FUN_8028d76c((int *)&DAT_8053d5d0,0x205,DAT_8053dfa4 + 100);
    }
    cVar2 = FUN_8029790c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (cVar2 != '\x01') {
      FUN_8028d78c((int *)&DAT_8053d5d0);
      piVar1 = FUN_8028a0d4(0x110);
      if (piVar1 != (int *)0x0) {
        FUN_8028d2a4((undefined1 *)(piVar1 + 2),&DAT_8053d592);
        *(undefined1 *)((int)piVar1 + 0xe) = 0;
        *(undefined2 *)piVar1 = 0x204;
        FUN_8028d750((int)piVar1);
      }
    }
  }
  else {
    FUN_8028ea40(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return;
}



// ===== 8028e0d8 FUN_8028e0d8 =====

void FUN_8028e0d8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  int iVar2;
  bool bVar4;
  char cVar5;
  int *piVar3;
  undefined1 *puVar6;
  undefined8 extraout_f1;
  undefined8 uVar7;
  ulonglong uVar8;
  undefined1 auStack_228 [6];
  undefined1 local_222;
  undefined4 local_128;
  undefined1 local_120 [288];
  
  iVar2 = FUN_80255a0c();
  bVar1 = true;
  uVar7 = extraout_f1;
  uVar8 = FUN_80297b2c();
  DAT_8053d57c = (int)(uVar8 >> 0x20);
  if (DAT_8053d57c != 0) {
    bVar1 = false;
    if (DAT_8053d580 == 0) {
      bVar1 = true;
      while (DAT_8053d57c != 0) {
        if (*(char *)(DAT_8053d57c + 0x10) == '\0') {
          if (DAT_8053dfa4 < 30000) {
            uVar7 = FUN_8028d76c((int *)&DAT_8053d5d0,0x205,DAT_8053dfa4 + 100);
          }
          cVar5 = FUN_8029790c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
          if (cVar5 != '\x01') {
            FUN_8028d78c((int *)&DAT_8053d5d0);
            puVar6 = (undefined1 *)(DAT_8053d57c + 2);
            piVar3 = FUN_8028a0d4(0x110);
            if (piVar3 != (int *)0x0) {
              FUN_8028d2a4((undefined1 *)(piVar3 + 2),puVar6);
              *(undefined1 *)((int)piVar3 + 0xe) = 0;
              *(undefined2 *)piVar3 = 0x204;
              FUN_8028d750((int)piVar3);
            }
          }
          bVar1 = false;
          break;
        }
        FUN_8028d2a4(auStack_228,(undefined1 *)(DAT_8053d57c + 2));
        local_222 = 0;
        local_128 = 0;
        uVar7 = (*DAT_8053d578)(2,auStack_228);
        uVar8 = FUN_80297be4(DAT_8053d57c);
        DAT_8053d57c = (int)(uVar8 >> 0x20);
      }
    }
    else {
      bVar4 = FUN_80293fa4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (byte *)(DAT_8053d57c + 2));
      DAT_8053d5f0 = !bVar4;
      DAT_8053d5f1 = 0;
      FUN_8029a674(FUN_8028ede4);
      DAT_8053d5e8 = 0;
      DAT_8053d588 = 0;
      DAT_8053d584 = DAT_8053d580;
      DAT_8053d598 = 0;
      uVar7 = FUN_8028d2a4(&DAT_8053d592,(undefined1 *)(DAT_8053d57c + 2));
      FUN_8028ea40(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
  }
  if (bVar1) {
    DAT_8053d580 = 0;
    piVar3 = FUN_8028a0d4(0x110);
    if (piVar3 != (int *)0x0) {
      *(undefined2 *)piVar3 = 0x207;
      FUN_8028d750((int)piVar3);
    }
  }
  local_120[0] = *(undefined1 *)(iVar2 + 8);
  (*DAT_8053d578)(1,local_120);
  FUN_80255a58();
  return;
}



// ===== 8028e2fc FUN_8028e2fc =====

void FUN_8028e2fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  int iVar2;
  char cVar4;
  int *piVar3;
  undefined1 *puVar5;
  undefined8 extraout_f1;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined1 auStack_128 [6];
  undefined1 local_122;
  undefined4 local_28;
  
  iVar2 = FUN_80255a0c();
  bVar1 = true;
  uVar6 = extraout_f1;
  do {
    uVar7 = FUN_80297be4(DAT_8053d57c);
    DAT_8053d57c = (int)(uVar7 >> 0x20);
    if (DAT_8053d57c == 0) {
LAB_8028e414:
      if ((bVar1) && (piVar3 = FUN_8028a0d4(0x110), piVar3 != (int *)0x0)) {
        *(undefined2 *)piVar3 = 0x207;
        FUN_8028d750((int)piVar3);
      }
      (*DAT_8053d578)(2,iVar2 + 8);
      FUN_80255a58();
      return;
    }
    if (*(char *)(DAT_8053d57c + 0x10) == '\0') {
      if (DAT_8053dfa4 < 30000) {
        uVar6 = FUN_8028d76c((int *)&DAT_8053d5d0,0x205,DAT_8053dfa4 + 100);
      }
      cVar4 = FUN_8029790c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      if (cVar4 != '\x01') {
        FUN_8028d78c((int *)&DAT_8053d5d0);
        puVar5 = (undefined1 *)(DAT_8053d57c + 2);
        piVar3 = FUN_8028a0d4(0x110);
        if (piVar3 != (int *)0x0) {
          FUN_8028d2a4((undefined1 *)(piVar3 + 2),puVar5);
          *(undefined1 *)((int)piVar3 + 0xe) = 0;
          *(undefined2 *)piVar3 = 0x204;
          FUN_8028d750((int)piVar3);
        }
      }
      bVar1 = false;
      goto LAB_8028e414;
    }
    FUN_8028d2a4(auStack_128,(undefined1 *)(DAT_8053d57c + 2));
    local_122 = 0;
    local_28 = 0;
    uVar6 = (*DAT_8053d578)(2,auStack_128);
  } while( true );
}



// ===== 8028e468 FUN_8028e468 =====

void FUN_8028e468(int param_1)

{
  int *piVar1;
  
  piVar1 = FUN_8028a0d4(0x110);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)piVar1 = 0x207;
    FUN_8028d750((int)piVar1);
  }
  *(undefined4 *)(param_1 + 0x108) = 0;
  (*DAT_8053d578)(2,param_1 + 8);
  return;
}



// ===== 8028e4cc FUN_8028e4cc =====

void FUN_8028e4cc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  short sVar1;
  ushort uVar2;
  bool bVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined *puVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  
  bVar3 = false;
  sVar1 = *(short *)(param_9 + 8);
  puVar4 = (undefined4 *)0x0;
  if (((sVar1 == 0) || (sVar1 == -0x10)) || (sVar1 == -0xc)) {
    uVar2 = *(ushort *)(&DAT_803481d0 + (DAT_8053d5e8 - 1) * 2);
    if ((sVar1 == -0xc) ||
       (puVar4 = FUN_802b1f8c(DAT_8053d58c,(uint)uVar2,0), puVar4 != (undefined4 *)0x0)) {
      if (uVar2 == 0x1200) {
        if ((puVar4 != (undefined4 *)0x0) &&
           (puVar4 = FUN_802b1f64(puVar4,0x8001), puVar4 != (undefined4 *)0x0)) {
          bVar3 = true;
        }
      }
      else {
        bVar3 = true;
      }
      if (bVar3) {
        DAT_8053d588 = DAT_8053d588 | 1 << DAT_8053d5e8 - 1;
      }
    }
    uVar8 = FUN_8028a35c(DAT_8053d58c);
    DAT_8053d58c = 0;
    if (DAT_8053d584 == 0) {
      FUN_8029a6c4(-0x7fd7121c);
      piVar5 = FUN_8028a0d4(0x110);
      if (piVar5 != (int *)0x0) {
        *(undefined2 *)piVar5 = 0x208;
        *(undefined1 *)(piVar5 + 0x43) = 0;
        piVar5[0x42] = DAT_8053d588;
        FUN_8028d2a4((undefined1 *)(piVar5 + 2),&DAT_8053d592);
        puVar7 = &DAT_8053d598;
        if ((DAT_8053d598 == '\0') &&
           (puVar6 = FUN_802950e8(-0x7fac2a6e), puVar6 != (undefined *)0x0)) {
          puVar7 = puVar6;
        }
        FUN_8025bdf4((int)piVar5 + 0xe,(int)puVar7,0x20);
        FUN_8028d750((int)piVar5);
      }
    }
    else {
      FUN_8028ea40(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
  }
  else {
    if ((sVar1 == -0xf) || ((ushort)(sVar1 + 10U) < 2)) {
      DAT_8053d5f0 = 0;
    }
    FUN_8028a35c(DAT_8053d58c);
    DAT_8053d58c = 0;
    FUN_8029a6c4(-0x7fd7121c);
    piVar5 = FUN_8028a0d4(0x110);
    if (piVar5 != (int *)0x0) {
      *(undefined2 *)piVar5 = 0x208;
      *(undefined1 *)(piVar5 + 0x43) = 1;
      piVar5[0x42] = DAT_8053d588;
      FUN_8028d2a4((undefined1 *)(piVar5 + 2),&DAT_8053d592);
      puVar7 = &DAT_8053d598;
      if ((DAT_8053d598 == '\0') && (puVar6 = FUN_802950e8(-0x7fac2a6e), puVar6 != (undefined *)0x0)
         ) {
        puVar7 = puVar6;
      }
      FUN_8025bdf4((int)piVar5 + 0xe,(int)puVar7,0x20);
      FUN_8028d750((int)piVar5);
    }
  }
  return;
}



// ===== 8028e79c FUN_8028e79c =====

void FUN_8028e79c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  if (*(int *)(param_9 + 0x108) != 0) {
    param_1 = (*DAT_8053d578)(2,param_9 + 8);
  }
  if (DAT_8053d5f0 == '\0') {
    DAT_8053d5f0 = '\0';
    FUN_8028ebe0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  else {
    DAT_8053d5f1 = 1;
    DAT_8053d5c0 = FUN_8028e824;
    FUN_8028d76c((int *)&DAT_8053d5b8,0,3000);
  }
  return;
}



// ===== 8028e824 FUN_8028e824 =====

void FUN_8028e824(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 in_stack_fffffff8;
  
  if (3 < DAT_80571b80) {
    param_1 = FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x503,
                           s_bta_dm_search_timer_cback_803929f8,param_11,param_12,param_13,param_14,
                           param_15,param_16,in_stack_fffffff8);
  }
  DAT_8053d5f0 = 0;
  FUN_8028ebe0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



// ===== 8028e870 FUN_8028e870 =====

void FUN_8028e870(void)

{
  if (DAT_8053d58c != 0) {
    FUN_8028a35c(DAT_8053d58c);
    DAT_8053d58c = 0;
  }
  return;
}



// ===== 8028e8b4 FUN_8028e8b4 =====

void FUN_8028e8b4(uint param_1)

{
  DAT_8053d5ec = FUN_8028a0d4(0x1c);
  FUN_80004338((uint)DAT_8053d5ec,param_1,0x1c);
  return;
}



// ===== 8028e8fc FUN_8028e8fc =====

void FUN_8028e8fc(uint param_1)

{
  DAT_8053d5ec = FUN_8028a0d4(0x18);
  FUN_80004338((uint)DAT_8053d5ec,param_1,0x18);
  return;
}



// ===== 8028e944 FUN_8028e944 =====

void FUN_8028e944(void)

{
  if (DAT_8053d5ec != 0) {
    FUN_8028a35c(DAT_8053d5ec);
    DAT_8053d5ec = 0;
  }
  return;
}



// ===== 8028e988 FUN_8028e988 =====

void FUN_8028e988(void)

{
  if (DAT_8053d5ec != 0) {
    FUN_8028d750(DAT_8053d5ec);
    DAT_8053d5ec = 0;
  }
  return;
}



// ===== 8028e9cc FUN_8028e9cc =====

void FUN_8028e9cc(void)

{
  if (DAT_8053d58c != 0) {
    FUN_8028a35c(DAT_8053d58c);
    DAT_8053d58c = 0;
  }
  (*DAT_8053d578)(4,0);
  return;
}



// ===== 8028ea40 FUN_8028ea40 =====

void FUN_8028ea40(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  byte *pbVar1;
  bool bVar4;
  int *piVar2;
  undefined *puVar3;
  uint uVar5;
  undefined2 *puVar6;
  uint in_r9;
  uint in_r10;
  undefined1 *puVar7;
  uint uVar8;
  undefined8 extraout_f1;
  undefined8 uVar9;
  undefined2 local_48;
  undefined2 local_46;
  undefined2 local_44 [2];
  short local_40;
  
  pbVar1 = (byte *)FUN_802559fc();
  local_48 = DAT_80577350;
  local_46 = DAT_80577352;
  uVar8 = 1;
  uVar9 = extraout_f1;
  do {
    if (0x16 < DAT_8053d5e8) {
      piVar2 = FUN_8028a0d4(0x110);
      if (piVar2 != (int *)0x0) {
        *(undefined2 *)piVar2 = 0x208;
        piVar2[0x42] = DAT_8053d588;
        FUN_8028d2a4((undefined1 *)(piVar2 + 2),&DAT_8053d592);
        puVar7 = &DAT_8053d598;
        if ((DAT_8053d598 == '\0') &&
           (puVar3 = FUN_802950e8(-0x7fac2a6e), puVar3 != (undefined *)0x0)) {
          puVar7 = puVar3;
        }
        FUN_8025bdf4((int)piVar2 + 0xe,(int)puVar7,0x20);
        FUN_8028d750((int)piVar2);
      }
LAB_8028ebc8:
      FUN_80255a48();
      return;
    }
    if (((DAT_8053d584 & 1 << (uint)DAT_8053d5e8) != 0) &&
       (DAT_8053d58c = FUN_8028a0d4(0xfa), DAT_8053d58c != (int *)0x0)) {
      local_40 = *(short *)(&DAT_803481d0 + (uint)DAT_8053d5e8 * 2);
      DAT_8053d584 = DAT_8053d584 & ~(1 << (uint)DAT_8053d5e8);
      local_44[0] = 2;
      if (local_40 == 0x1200) {
        uVar8 = 2;
      }
      piVar2 = (int *)local_44;
      puVar6 = &local_48;
      uVar5 = uVar8;
      uVar9 = FUN_802b1b2c(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           DAT_8053d58c,0xfa,1,piVar2,uVar8,puVar6,in_r9,in_r10);
      bVar4 = FUN_802b1f00(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pbVar1,
                           DAT_8053d58c,FUN_8028ecc0,(uint)piVar2,uVar5,(uint)puVar6,in_r9,in_r10);
      if (bVar4) {
        DAT_8053d5e8 = DAT_8053d5e8 + 1;
        goto LAB_8028ebc8;
      }
      uVar9 = FUN_8028a35c((int)DAT_8053d58c);
      DAT_8053d58c = (int *)0x0;
      DAT_8053d5e8 = 0x17;
    }
    DAT_8053d5e8 = DAT_8053d5e8 + 1;
  } while( true );
}



// ===== 8028ebe0 FUN_8028ebe0 =====

void FUN_8028ebe0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar2;
  int *piVar1;
  undefined8 uVar3;
  ulonglong uVar4;
  
  uVar4 = FUN_80297be4(DAT_8053d57c);
  DAT_8053d57c = (int)(uVar4 >> 0x20);
  if (DAT_8053d57c == 0) {
    DAT_8053d580 = 0;
    piVar1 = FUN_8028a0d4(0x110);
    if (piVar1 != (int *)0x0) {
      *(undefined2 *)piVar1 = 0x207;
      FUN_8028d750((int)piVar1);
    }
  }
  else {
    bVar2 = FUN_80293fa4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (byte *)(DAT_8053d57c + 2));
    DAT_8053d5f0 = !bVar2;
    DAT_8053d5f1 = 0;
    FUN_8029a674(FUN_8028ede4);
    DAT_8053d5e8 = 0;
    DAT_8053d588 = 0;
    DAT_8053d598 = 0;
    DAT_8053d584 = DAT_8053d580;
    uVar3 = FUN_8028d2a4(&DAT_8053d592,(undefined1 *)(DAT_8053d57c + 2));
    FUN_8028ea40(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return;
}



// ===== 8028ecc0 FUN_8028ecc0 =====

void FUN_8028ecc0(undefined2 param_1)

{
  int *piVar1;
  
  piVar1 = FUN_8028a0d4(10);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)piVar1 = 0x206;
    *(undefined2 *)(piVar1 + 2) = param_1;
    FUN_8028d750((int)piVar1);
  }
  return;
}



// ===== 8028ed08 FUN_8028ed08 =====

void FUN_8028ed08(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined1 auStack_118 [6];
  undefined1 auStack_112 [3];
  undefined1 local_10f;
  undefined1 local_10e;
  
  FUN_8028d2a4(auStack_118,(undefined1 *)(param_9 + 2));
  uVar2 = FUN_80004338((uint)auStack_112,param_9 + 8,3);
  local_10f = *(undefined1 *)(param_9 + 0xe);
  puVar1 = FUN_80297a6c(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (byte *)(param_9 + 2));
  if (puVar1 != (undefined4 *)0x0) {
    local_10e = 0;
  }
  (*DAT_8053d578)(0,auStack_118);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar1 + 4) = local_10e;
  }
  return;
}



// ===== 8028ed98 FUN_8028ed98 =====

void FUN_8028ed98(int param_1)

{
  int *piVar1;
  
  piVar1 = FUN_8028a0d4(0x110);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)piVar1 = 0x203;
    *(undefined1 *)(piVar1 + 2) = *(undefined1 *)(param_1 + 1);
    FUN_8028d750((int)piVar1);
  }
  return;
}



// ===== 8028ede4 FUN_8028ede4 =====

void FUN_8028ede4(undefined4 param_1,undefined4 param_2,int param_3)

{
  FUN_8025bdf4(-0x7fac2a68,param_3,0x1f);
  FUN_8029a6c4(-0x7fd7121c);
  return;
}



// ===== 8028ee24 FUN_8028ee24 =====

void FUN_8028ee24(int param_1)

{
  int *piVar1;
  
  FUN_8028d78c((int *)&DAT_8053d5d0);
  piVar1 = FUN_8028a0d4(0x110);
  if (piVar1 != (int *)0x0) {
    FUN_8028d2a4((undefined1 *)(piVar1 + 2),(undefined1 *)(DAT_8053d57c + 2));
    FUN_8025bdf4((int)piVar1 + 0xe,param_1 + 4,0x20);
    *(undefined2 *)piVar1 = 0x204;
    FUN_8028d750((int)piVar1);
  }
  return;
}



// ===== 8028eeb0 FUN_8028eeb0 =====

void FUN_8028eeb0(int param_1)

{
  int *piVar1;
  
  FUN_8028d78c((int *)&DAT_8053d5d0);
  piVar1 = FUN_8028a0d4(0x110);
  if (piVar1 != (int *)0x0) {
    FUN_8028d2a4((undefined1 *)(piVar1 + 2),&DAT_8053d592);
    FUN_8025bdf4((int)piVar1 + 0xe,param_1 + 4,0x20);
    *(undefined2 *)piVar1 = 0x204;
    FUN_8028d750((int)piVar1);
  }
  return;
}



// ===== 8028ef3c FUN_8028ef3c =====

undefined4
FUN_8028ef3c(undefined1 *param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  undefined1 auStack_128 [6];
  undefined1 auStack_122 [248];
  byte local_2a;
  
  bVar2 = 1;
  FUN_8028d2a4(auStack_128,param_1);
  FUN_8025bdf4((int)auStack_122,param_3,0x20);
  iVar3 = 0x17;
  do {
    if (param_5 == (&DAT_80348200)[bVar2]) {
      local_2a = bVar2;
      break;
    }
    bVar2 = bVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if ((DAT_8053d644 == (code *)0x0) || (0x17 < bVar2)) {
    uVar1 = 0xb;
  }
  else {
    (*DAT_8053d644)(4,auStack_128);
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 8028f004 FUN_8028f004 =====

void FUN_8028f004(short *param_1)

{
  uint uVar1;
  undefined1 auStack_118 [6];
  undefined1 local_112 [32];
  undefined1 local_f2;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  
  FUN_8028d2a4(auStack_118,&DAT_8053d6ec);
  local_1a = DAT_8053d6f2;
  local_19 = DAT_8053d6f3;
  local_18 = DAT_8053d6f4;
  if ((param_1 == (short *)0x0) || (*param_1 != 0)) {
    local_112[0] = 0;
  }
  else {
    uVar1 = 0x20;
    if ((ushort)param_1[1] < 0x20) {
      uVar1 = (uint)(ushort)param_1[1];
    }
    FUN_80004338((uint)local_112,(uint)(param_1 + 2),uVar1);
    local_f2 = 0;
  }
  (*DAT_8053d644)(2,auStack_118);
  return;
}



// ===== 8028f0c4 FUN_8028f0c4 =====

undefined4
FUN_8028f0c4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined1 *param_9,undefined1 *param_10,char *param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  char cVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined8 extraout_f1;
  undefined1 auStackY_12c [4];
  undefined4 in_stack_fffffed8;
  undefined1 auStack_122 [32];
  undefined1 local_102;
  undefined1 local_2a;
  undefined1 local_29;
  undefined1 local_28;
  
  if (DAT_8053d644 == (code *)0x0) {
    uVar1 = 0xb;
  }
  else {
    if (*param_11 == '\0') {
      pcVar3 = param_11;
      uVar4 = FUN_8028d2a4(&DAT_8053d6ec,param_9);
      DAT_8053d6f2 = *param_10;
      DAT_8053d6f3 = param_10[1];
      DAT_8053d6f4 = param_10[2];
      cVar2 = FUN_8029790c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      if (cVar2 == '\x01') {
        return 1;
      }
      if (1 < DAT_80571b80) {
        FUN_8028cc54(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x501,
                     s_bta_dm_pin_cback____>_Failed_to_s_80392a18,pcVar3,param_12,param_13,param_14,
                     param_15,param_16,in_stack_fffffed8);
      }
    }
    FUN_8028d2a4(auStackY_12c + 4,param_9);
    local_2a = *param_10;
    local_29 = param_10[1];
    local_28 = param_10[2];
    FUN_8025bdf4((int)auStack_122,(int)param_11,0x20);
    local_102 = 0;
    (*DAT_8053d644)(2,auStackY_12c + 4);
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 8028f1fc FUN_8028f1fc =====

undefined4 FUN_8028f1fc(undefined1 *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined1 auStack_118 [6];
  undefined1 auStack_112 [31];
  undefined1 local_f3;
  undefined1 local_1a;
  undefined1 auStack_19 [16];
  undefined1 local_9;
  
  FUN_8028d2a4(auStack_118,param_1);
  FUN_80004338((uint)auStack_112,param_3,0x1f);
  local_f3 = 0;
  FUN_80004338((uint)auStack_19,param_4,0x10);
  local_1a = 1;
  local_9 = 1;
  if (DAT_8053d644 != (code *)0x0) {
    (*DAT_8053d644)(3,auStack_118);
  }
  return 1;
}



// ===== 8028f298 FUN_8028f298 =====

undefined4 FUN_8028f298(undefined1 *param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined1 auStack_118 [6];
  undefined1 auStack_112 [31];
  undefined1 local_f3;
  undefined1 local_1a;
  undefined1 local_9;
  
  if (param_4 != 0) {
    FUN_8028d2a4(auStack_118,param_1);
    FUN_80004338((uint)auStack_112,param_3,0x1f);
    local_f3 = 0;
    local_9 = 0;
    local_1a = 0;
    if (DAT_8053d644 != (code *)0x0) {
      (*DAT_8053d644)(3,auStack_118);
    }
  }
  return 0;
}



// ===== 8028f380 FUN_8028f380 =====

void FUN_8028f380(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  byte bVar1;
  
  if ((DAT_8053d660 & 1) != 0) {
    bVar1 = 0;
    while( true ) {
      if (DAT_8053d641 <= bVar1) break;
      FUN_8029472c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   &DAT_8053d5f4 + (uint)bVar1 * 0xb,-0x7fd70880);
      bVar1 = bVar1 + 1;
    }
  }
  if ((DAT_8053d660 & 2) != 0) {
    for (bVar1 = 0; bVar1 < DAT_8053d641; bVar1 = bVar1 + 1) {
      FUN_80294868(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   &DAT_8053d5f4 + (uint)bVar1 * 0xb,-0x7fd70814);
    }
  }
  if (DAT_8053d664 != 0) {
    DAT_8053d650 = FUN_8028f380;
    FUN_8028d76c((int *)&DAT_8053d648,0,(uint)DAT_8053d664 * 1000);
  }
  return;
}



// ===== 8028f474 FUN_8028f474 =====

void FUN_8028f474(undefined1 *param_1)

{
  int *piVar1;
  undefined1 in_r7;
  
  piVar1 = FUN_8028a0d4(0x12);
  if (piVar1 != (int *)0x0) {
    FUN_8028d2a4((undefined1 *)((int)piVar1 + 0xb),param_1);
    *(undefined1 *)((int)piVar1 + 10) = in_r7;
    *(undefined2 *)piVar1 = 0x105;
    FUN_8028d750((int)piVar1);
  }
  return;
}



// ===== 8028f4e4 FUN_8028f4e4 =====

void FUN_8028f4e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  char *pcVar5;
  undefined8 uVar6;
  undefined1 auStackY_12c [4];
  undefined4 in_stack_fffffed8;
  
  pcVar5 = (char *)(param_9 + 0xb);
  if (*(char *)(param_9 + 10) != '\0') {
    uVar3 = 0;
    while (((uVar3 & 0xff) < (uint)DAT_8053d641 &&
           (iVar2 = FUN_8028d2d8(&DAT_8053d5f4 + (uVar3 & 0xff) * 0xb,pcVar5), iVar2 != 0))) {
      uVar3 = uVar3 + 1;
    }
    if ((uVar3 & 0xff) == (uint)DAT_8053d641) {
      FUN_8028d2a4(&DAT_8053d5f4 + (uint)DAT_8053d641 * 0xb,pcVar5);
      DAT_8053d641 = DAT_8053d641 + 1;
    }
    iVar2 = (uVar3 & 0xff) * 0xb;
    (&DAT_8053d5fa)[iVar2] = 1;
    (&DAT_8053d5fb)[iVar2] = 0;
    FUN_8028d2a4(auStackY_12c + 4,pcVar5);
    (*DAT_8053d644)(5,auStackY_12c + 4);
    return;
  }
  for (bVar4 = 0; bVar4 < DAT_8053d641; bVar4 = bVar4 + 1) {
    iVar2 = FUN_8028d2d8(&DAT_8053d5f4 + (uint)bVar4 * 0xb,pcVar5);
    if (iVar2 == 0) goto LAB_8028f624;
  }
LAB_8028f64c:
  DAT_8053d641 = DAT_8053d641 - 1;
  if (((DAT_8053d5f0 != '\0') && (iVar2 = FUN_8028d2d8(&DAT_8053d592,pcVar5), iVar2 == 0)) &&
     (DAT_8053d5f0 = '\0', DAT_8053d5f1 != '\0')) {
    if (3 < DAT_80571b80) {
      FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x503,
                   s_timer_stopped_80392a58,param_11,param_12,param_13,param_14,param_15,param_16,
                   in_stack_fffffed8);
    }
    uVar6 = FUN_8028d78c((int *)&DAT_8053d5b8);
    FUN_8028ebe0(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  if ((DAT_8053d666 != '\0') && (cVar1 = FUN_8029407c(), cVar1 == '\0')) {
    DAT_8053d666 = '\0';
    FUN_8028d78c((int *)&DAT_8053d668);
    DAT_8053d670 = &LAB_8028f764;
    FUN_8028d76c((int *)&DAT_8053d668,0,1000);
  }
  FUN_8028d2a4(auStackY_12c + 4,pcVar5);
  FUN_802940d8();
  (*DAT_8053d644)(6,auStackY_12c + 4);
  return;
LAB_8028f624:
  for (; bVar4 < DAT_8053d641; bVar4 = bVar4 + 1) {
    param_11 = 0xb;
    param_1 = FUN_80004338((uint)(&DAT_8053d5f4 + (uint)bVar4 * 0xb),
                           (uint)(&DAT_8053d5f4 + (bVar4 + 1) * 0xb),0xb);
  }
  goto LAB_8028f64c;
}



// ===== 8028f780 FUN_8028f780 =====

void FUN_8028f780(char *param_1)

{
  undefined1 auStack_18 [6];
  undefined1 local_12;
  char local_11;
  
  if (*param_1 == '\0') {
    FUN_8028d2a4(auStack_18,param_1 + 3);
    local_12 = 1;
    local_11 = param_1[2];
    (*DAT_8053d644)(7,auStack_18);
  }
  return;
}



// ===== 8028f7ec FUN_8028f7ec =====

void FUN_8028f7ec(char *param_1)

{
  undefined1 auStack_18 [6];
  undefined1 local_12;
  char local_10;
  
  if (*param_1 == '\0') {
    FUN_8028d2a4(auStack_18,param_1 + 3);
    local_12 = 2;
    local_10 = param_1[2];
    (*DAT_8053d644)(7,auStack_18);
  }
  return;
}



// ===== 8028f858 FUN_8028f858 =====

void FUN_8028f858(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char *pcVar1;
  int iVar2;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar3;
  char *pcVar4;
  undefined *puVar5;
  undefined8 extraout_f1;
  undefined8 uVar6;
  undefined4 in_stack_ffffffd8;
  
  pcVar1 = (char *)FUN_80255a04();
  puVar5 = &DAT_8053d548;
  pcVar4 = &DAT_8053d548;
  iVar3 = 0;
  uVar6 = extraout_f1;
  while ((puVar5[8] != '\x01' || (iVar2 = FUN_8028d2d8(pcVar4,pcVar1), iVar2 != 0))) {
    iVar3 = iVar3 + 1;
    pcVar4 = pcVar4 + 9;
    puVar5 = puVar5 + 9;
    if (4 < iVar3) {
LAB_8028f920:
      FUN_80255a50();
      return;
    }
  }
  if (3 < DAT_80571b80) {
    FUN_8028cc6c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x503,
                 s_bta_dm_l2cap_server_compress_cba_80392a6c,(uint)(byte)(&DAT_8053d54e)[iVar3 * 9],
                 in_r6,in_r7,in_r8,in_r9,in_r10,in_stack_ffffffd8);
  }
  FUN_80289b9c();
  goto LAB_8028f920;
}



// ===== 8028f93c FUN_8028f93c =====

void FUN_8028f93c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,uint param_11,undefined1 *param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  byte *pbVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined4 in_stack_ffffffe8;
  
  if (param_9 == 0) {
    for (bVar3 = 1; bVar3 <= (byte)PTR_DAT_80570de4[1]; bVar3 = bVar3 + 1) {
      pbVar4 = PTR_DAT_80570de4 + ((uint)bVar3 * 4 - (uint)bVar3);
      if (((param_11 == pbVar4[1]) || (pbVar4[1] == 0xff)) &&
         ((param_10 == *pbVar4 && (pbVar4[2] == 1)))) {
        uVar5 = 0x80540000;
        uVar7 = (uint)DAT_8053d6f8;
        puVar6 = &DAT_8053d6f8;
        bVar1 = false;
        for (bVar8 = 1; bVar8 <= (byte)PTR_DAT_80570de4[1]; bVar8 = bVar8 + 1) {
          uVar5 = (uint)bVar8;
          iVar2 = (uint)bVar8 * 4 - uVar5;
          if ((PTR_DAT_80570de4 + iVar2)[2] == 2) {
            for (uVar9 = 0; (uVar9 & 0xff) < uVar7; uVar9 = uVar9 + 1) {
              uVar5 = (uint)(byte)(&DAT_8053d6ff)[(uVar9 & 0xff) * 8 + (uVar9 & 0xff)];
              if (uVar5 == (byte)PTR_DAT_80570de4[iVar2]) {
                bVar1 = true;
              }
            }
          }
        }
        if (bVar1) {
          return;
        }
        iVar2 = (bVar3 - 1) * 9;
        (&DAT_8053d54f)[iVar2] = (char)param_11;
        (&DAT_8053d54e)[iVar2] = (char)param_10;
        uVar10 = FUN_8028d2a4(&DAT_8053d548 + iVar2,param_12);
        bVar3 = DAT_80571b80;
        (&DAT_8053d550)[iVar2] = 1;
        if (bVar3 < 4) {
          return;
        }
        FUN_8028cc9c(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x503,
                     s_bta_dm_compress_cback_open_app_i_80392a9c,(uint)(byte)(&DAT_8053d54f)[iVar2],
                     (uint)(byte)(&DAT_8053d54e)[iVar2],(uint)(byte)(&DAT_8053d550)[iVar2],uVar5,
                     puVar6,uVar7,in_stack_ffffffe8);
        return;
      }
    }
  }
  else if (param_9 == 1) {
    for (uVar5 = 1; (uVar5 & 0xff) <= (uint)(byte)PTR_DAT_80570de4[1]; uVar5 = uVar5 + 1) {
      uVar7 = (uint)(byte)(PTR_DAT_80570de4 + ((uVar5 & 0xff) * 4 - (uVar5 & 0xff)))[1];
      if (((param_11 == uVar7) || (uVar7 == 0xff)) &&
         (param_10 == (byte)PTR_DAT_80570de4[(uVar5 & 0xff) * 4 - (uVar5 & 0xff)])) {
        bVar1 = DAT_80571b80 < 4;
        iVar2 = ((uVar5 & 0xff) - 1) * 9;
        (&DAT_8053d550)[iVar2] = 0;
        if (bVar1) {
          return;
        }
        FUN_8028cc9c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x503,
                     s_bta_dm_compress_cback_close_app__80392ad8,(uint)(byte)(&DAT_8053d54f)[iVar2],
                     (uint)(byte)(&DAT_8053d54e)[iVar2],(uint)(byte)(&DAT_8053d550)[iVar2],uVar5,
                     param_15,param_16,in_stack_ffffffe8);
        return;
      }
    }
  }
  return;
}



// ===== 8028fb74 FUN_8028fb74 =====

void FUN_8028fb74(undefined4 param_1,undefined4 param_2,uint param_3,char *param_4)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_80255a08();
  if ((int)((ulonglong)uVar5 >> 0x20) == 0) {
    for (bVar3 = 0; bVar3 < DAT_8053d641; bVar3 = bVar3 + 1) {
      iVar4 = (uint)bVar3 * 0xb;
      iVar2 = FUN_8028d2d8(&DAT_8053d5f4 + iVar4,param_4);
      if (iVar2 == 0) {
        (&DAT_8053d5fa)[iVar4] = 1;
        bVar3 = 1;
        goto LAB_8028fc40;
      }
    }
  }
LAB_8028fc64:
  FUN_80255a54();
  return;
LAB_8028fc40:
  if ((byte)PTR_DAT_80570de0[1] < bVar3) goto LAB_8028fc64;
  iVar2 = (uint)bVar3 * 4 - (uint)bVar3;
  uVar1 = (uint)(byte)(PTR_DAT_80570de0 + iVar2)[1];
  if (((param_3 == uVar1) || (uVar1 == 0xff)) &&
     ((uint)uVar5 == (uint)(byte)PTR_DAT_80570de0[iVar2])) {
    if ((byte)(&DAT_8053d5fb)[iVar4] < (byte)PTR_DAT_80570de0[iVar2 + 2]) {
      (&DAT_8053d5fb)[iVar4] = PTR_DAT_80570de0[iVar2 + 2];
    }
    goto LAB_8028fc64;
  }
  bVar3 = bVar3 + 1;
  goto LAB_8028fc40;
}



// ===== 8028fc7c FUN_8028fc7c =====

void FUN_8028fc7c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  DAT_8053d6f5 = (undefined1)*(ushort *)(param_9 + 6);
  if ((*(ushort *)(param_9 + 6) & 0xff) == 0) {
    FUN_802a6020(-0x7fa88c78,2);
    FUN_802a5f58(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,2,1,param_12,
                 param_13,param_14,param_15,param_16);
  }
  else {
    FUN_802a6020(-0x7fa88c78,0xffff);
    FUN_802a5f58(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0xffff,1,param_12
                 ,param_13,param_14,param_15,param_16);
  }
  return;
}



// ===== 8028fd00 FUN_8028fd00 =====

void FUN_8028fd00(void)

{
                    /* WARNING: Could not recover jumptable at 0x8028fd18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_8053d644)(1,0);
  return;
}



// ===== 8028fd20 FUN_8028fd20 =====

void FUN_8028fd20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *extraout_r4;
  
  puVar2 = &DAT_8053d4b8;
  DAT_8053d536 = 1;
  piVar1 = FUN_8028a274(2);
  if (piVar1 != (int *)0x0) {
    param_1 = FUN_802a1684((undefined2 *)piVar1,0);
    puVar2 = extraout_r4;
  }
  FUN_8029576c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x8028fd1c,puVar2,
               param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 8028fd70 FUN_8028fd70 =====

bool FUN_8028fd70(int param_1)

{
  int *piVar1;
  
  FUN_8000443c(-0x7fac2a0c,0,0x104);
  FUN_8028b6cc();
  FUN_8028d73c(1,&DAT_80577358);
  FUN_8028d73c(2,&DAT_80577360);
  FUN_8028b6d0();
  piVar1 = FUN_8028a0d4(0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)piVar1 = 0x100;
    piVar1[2] = param_1;
    FUN_8028d750((int)piVar1);
  }
  return piVar1 == (int *)0x0;
}



// ===== 8028fdf8 FUN_8028fdf8 =====

void FUN_8028fdf8(void)

{
  int *piVar1;
  
  piVar1 = FUN_8028a0d4(8);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)piVar1 = 0x101;
    FUN_8028d750((int)piVar1);
  }
  return;
}



// ===== 8028fe30 FUN_8028fe30 =====

uint FUN_8028fe30(void)

{
  uint uVar1;
  
  FUN_8028b6cc();
  uVar1 = FUN_80295814();
  FUN_8028b6d0();
  return uVar1;
}



// ===== 8028fe68 FUN_8028fe68 =====

void FUN_8028fe68(int param_1)

{
  int *piVar1;
  
  piVar1 = FUN_8028a0d4(0x28);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)piVar1 = 0x102;
    FUN_8025bdf4((int)(piVar1 + 2),param_1,0x20);
    FUN_8028d750((int)piVar1);
  }
  return;
}



// ===== 8028fecc FUN_8028fecc =====

void FUN_8028fecc(undefined1 param_1,undefined1 param_2)

{
  int *piVar1;
  
  piVar1 = FUN_8028a0d4(0x110);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)piVar1 = 0x103;
    *(undefined1 *)(piVar1 + 2) = param_1;
    *(undefined1 *)((int)piVar1 + 9) = param_2;
    FUN_8028d750((int)piVar1);
  }
  return;
}



// ===== 8028ff24 FUN_8028ff24 =====

void FUN_8028ff24(uint param_1,int param_2,int param_3)

{
  int *piVar1;
  
  piVar1 = FUN_8028a0d4(0x1c);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)piVar1 = 0x200;
    FUN_80004338((uint)(piVar1 + 2),param_1,10);
    piVar1[5] = param_2;
    piVar1[6] = param_3;
    FUN_8028d750((int)piVar1);
  }
  return;
}



// ===== 8028ffa8 FUN_8028ffa8 =====

void FUN_8028ffa8(void)

{
  int *piVar1;
  
  piVar1 = FUN_8028a0d4(8);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)piVar1 = 0x201;
    FUN_8028d750((int)piVar1);
  }
  return;
}



// ===== 8028ffe0 FUN_8028ffe0 =====

void FUN_8028ffe0(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  int *piVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_80255a0c();
  piVar1 = FUN_8028a0d4(0x20);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)piVar1 = 0x107;
    FUN_8028d2a4((undefined1 *)(piVar1 + 2),(undefined1 *)((ulonglong)uVar2 >> 0x20));
    *(char *)((int)piVar1 + 0xe) = (char)uVar2;
    if ((int)uVar2 != 0) {
      *(char *)((int)piVar1 + 0xf) = (char)param_3;
      FUN_80004338((uint)(piVar1 + 4),param_4,param_3);
    }
    FUN_8028d750((int)piVar1);
  }
  FUN_80255a58();
  return;
}



// ===== 8029006c FUN_8029006c =====

void FUN_8029006c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,int param_12)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint auStack_28 [10];
  
  uVar5 = FUN_80255a0c();
  bVar3 = 0;
  FUN_8000443c((int)auStack_28,0,8);
  if (param_12 != 0) {
    for (; (param_11 != 0 && (bVar3 < 0x17)); bVar3 = bVar3 + 1) {
      if ((param_11 & 1 << (uint)bVar3) != 0) {
        param_11 = param_11 & ~(1 << (uint)bVar3);
        uVar1 = (&DAT_80348200)[bVar3];
        uVar2 = uVar1 >> 3 & 0x3fc;
        *(uint *)((int)auStack_28 + uVar2) =
             *(uint *)((int)auStack_28 + uVar2) | 1 << uVar1 - (uVar1 & 0x1fe0);
      }
    }
  }
  uVar4 = FUN_8028b6cc();
  uVar1 = FUN_80294eb4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)((ulonglong)uVar5 >> 0x20),0,(char *)0x0,0,auStack_28,(uint)uVar5);
  FUN_8028b6d0();
  countLeadingZeros(uVar1 & 0xff);
  FUN_80255a58();
  return;
}



// ===== 8029015c FUN_8029015c =====

uint FUN_8029015c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined1 *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  bool bVar2;
  undefined4 extraout_r4;
  undefined8 uVar3;
  
  uVar3 = FUN_8028b6cc();
  bVar2 = FUN_8029503c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_8028b6d0();
  uVar1 = countLeadingZeros((uint)bVar2);
  return uVar1 >> 5 & 0xff;
}



// ===== 802901a4 FUN_802901a4 =====

void FUN_802901a4(void)

{
  int *piVar1;
  
  piVar1 = FUN_8028a0d4(8);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)piVar1 = 0x10c;
    FUN_8028d750((int)piVar1);
  }
  return;
}



// ===== 802901dc FUN_802901dc =====

undefined4 FUN_802901dc(ushort *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if ((byte)(&DAT_803482ac)[((*param_1 & 0xff) * 4 - (*param_1 & 0xff)) + iVar1] == 0xd) {
      return 1;
    }
    (*(code *)(&PTR_FUN_80348278)
              [(byte)(&DAT_803482ac)[((*param_1 & 0xff) * 4 - (*param_1 & 0xff)) + iVar1]])(param_1)
    ;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 2);
  return 1;
}



// ===== 80290274 FUN_80290274 =====

undefined4 FUN_80290274(ushort *param_1)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  
  iVar2 = 0;
  puVar3 = (&PTR_DAT_80348390)[DAT_8053d590];
  DAT_8053d590 = (ushort)(byte)puVar3[((*param_1 & 0xff) * 4 - (*param_1 & 0xff)) + 2];
  do {
    uVar1 = (uint)(byte)puVar3[((*param_1 & 0xff) * 4 - (*param_1 & 0xff)) + iVar2];
    if (uVar1 == 0x12) {
      return 1;
    }
    (*(code *)(&PTR_FUN_803482d8)[uVar1])(param_1);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  return 1;
}



// ===== 8029033c FUN_8029033c =====

void FUN_8029033c(void)

{
  FUN_8000443c(-0x7fac2908,0,0x2e);
  if (PTR_DAT_80570de8[1] != '\0') {
    FUN_8028d398(FUN_802903bc);
    FUN_80298b30(3,&DAT_8053d689,-0x7fd6f544);
  }
  return;
}



// ===== 802903a4 FUN_802903a4 =====

void FUN_802903a4(void)

{
  FUN_80298b30(4,&DAT_8053d689,0);
  return;
}



// ===== 802903bc FUN_802903bc =====

void FUN_802903bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,char *param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined *puVar5;
  char *pcVar6;
  byte bVar7;
  int iVar8;
  byte bVar9;
  undefined8 extraout_f1;
  undefined8 uVar10;
  undefined8 uVar11;
  ushort auStackY_3c [2];
  uint in_stack_ffffffc8;
  byte local_34 [6];
  short local_2e;
  
  uVar11 = FUN_802559fc();
  uVar2 = (uint)((ulonglong)uVar11 >> 0x20);
  pcVar6 = param_12;
  uVar10 = extraout_f1;
  uVar3 = FUN_802965c8((undefined2 *)local_34);
  if ((((uVar3 & 0xff) == 0) && (local_2e == 0xf)) && (local_34[0] < 3)) {
    if (uVar2 == 4) {
      in_stack_ffffffc8 = CONCAT22(DAT_80348134,(short)in_stack_ffffffc8) & 0xbffff;
      FUN_802939d8(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_12,
                   auStackY_3c + 2,&DAT_80348130,pcVar6,param_13,param_14,param_15,param_16);
    }
    else if (uVar2 == 5) {
      in_stack_ffffffc8 = CONCAT22(DAT_80348134,(short)in_stack_ffffffc8);
      FUN_802939d8(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_12,
                   auStackY_3c + 2,&DAT_80348130,pcVar6,param_13,param_14,param_15,param_16);
    }
  }
  bVar9 = 1;
  while ((bVar9 <= (byte)PTR_DAT_80570de8[1] &&
         ((iVar8 = (uint)bVar9 * 4 - (uint)bVar9,
          (uint)uVar11 != (uint)(byte)PTR_DAT_80570de8[iVar8] ||
          (((byte)PTR_DAT_80570de8[iVar8 + 1] != 0xff &&
           (param_11 != (byte)PTR_DAT_80570de8[iVar8 + 1]))))))) {
    bVar9 = bVar9 + 1;
  }
  if (bVar9 <= (byte)PTR_DAT_80570de8[1]) {
    uVar3 = 0;
    puVar5 = PTR_DAT_80570de8;
    do {
      iVar8 = (uVar3 & 0xff) * 0x20;
      if (((&DAT_8053d6aa)[iVar8] != '\0') &&
         (iVar4 = FUN_8028d2d8(&DAT_8053d6a4 + iVar8,param_12), iVar4 == 0)) {
        uVar10 = FUN_8028d78c((int *)(&DAT_8053d68c + iVar8));
        (&DAT_8053d6aa)[iVar8] = 0;
        break;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 3);
    iVar8 = (uint)bVar9 * 4 - (uint)bVar9;
    iVar4 = (uVar2 & 0xff) * 8;
    if (PTR_DAT_80570dec[iVar4 + (uint)(byte)PTR_DAT_80570de8[iVar8 + 2] * 0x4a + 2] != '\0') {
      bVar9 = 0;
      while ((bVar9 < DAT_8053d6f8 &&
             (((iVar1 = (uint)bVar9 * 8 + (uint)bVar9,
               (uint)uVar11 != (uint)(byte)(&DAT_8053d6ff)[iVar1] ||
               (param_11 != (byte)(&DAT_8053d700)[iVar1])) ||
              (iVar1 = FUN_8028d2d8(&DAT_8053d6f9 + iVar1,param_12), iVar1 != 0))))) {
        bVar9 = bVar9 + 1;
      }
      if (PTR_DAT_80570dec[iVar4 + (uint)(byte)PTR_DAT_80570de8[iVar8 + 2] * 0x4a + 2] == '\x10') {
        if (bVar9 != DAT_8053d6f8) {
          for (; bVar9 < DAT_8053d6f8; bVar9 = bVar9 + 1) {
            uVar10 = FUN_80004338((uint)(&DAT_8053d6f9 + (uint)bVar9 * 8 + (uint)bVar9),
                                  (uint)(&DAT_8053d6f9 + (bVar9 + 1) * 9),9);
          }
          DAT_8053d6f8 = DAT_8053d6f8 - 1;
        }
      }
      else if ((uint)bVar9 == (uint)DAT_8053d6f8) {
        if (DAT_8053d6f8 == 5) {
          if (1 < DAT_80571b80) {
            FUN_8028cc54(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x501,
                         s_bta_dm_act_no_more_connected_ser_80392b18,puVar5,pcVar6,param_13,param_14
                         ,param_15,param_16,in_stack_ffffffc8);
          }
          goto LAB_80290724;
        }
        iVar8 = (uint)bVar9 * 8 + (uint)bVar9;
        (&DAT_8053d6ff)[iVar8] = (char)uVar11;
        (&DAT_8053d700)[iVar8] = (char)param_11;
        uVar10 = FUN_8028d2a4(&DAT_8053d6f9 + iVar8,param_12);
        DAT_8053d6f8 = DAT_8053d6f8 + 1;
      }
      for (bVar7 = 0; bVar7 < DAT_8053d641; bVar7 = bVar7 + 1) {
        iVar4 = (uint)bVar7 * 0xb;
        iVar8 = FUN_8028d2d8(&DAT_8053d5f4 + iVar4,param_12);
        if (iVar8 == 0) {
          (&DAT_8053d5fd)[iVar4] = 0;
          (&DAT_8053d5fe)[iVar4] = 0;
          break;
        }
      }
      (&DAT_8053d701)[(uint)bVar9 * 8 + (uint)bVar9] = (char)((ulonglong)uVar11 >> 0x20);
      FUN_8029073c(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
  }
LAB_80290724:
  FUN_80255a48();
  return;
}



// ===== 8029073c FUN_8029073c =====

void FUN_8029073c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  byte *pbVar4;
  uint in_r6;
  undefined *in_r7;
  undefined1 *in_r8;
  uint in_r9;
  undefined4 in_r10;
  byte bVar6;
  int iVar5;
  byte bVar7;
  undefined *puVar8;
  uint uVar9;
  byte bVar10;
  byte bVar11;
  int iVar12;
  undefined8 extraout_f1;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 auStackY_4c [4];
  undefined4 in_stack_ffffffb8;
  ushort auStack_44 [4];
  undefined1 local_3c;
  
  uVar14 = FUN_802559f0();
  pcVar2 = (char *)((ulonglong)uVar14 >> 0x20);
  pbVar4 = (byte *)0x80540000;
  bVar10 = 0;
  uVar9 = 0;
  bVar3 = 0;
  puVar8 = (undefined *)0x0;
  bVar7 = 0;
  bVar6 = 0;
  if (DAT_8053d641 != 0) {
    uVar13 = extraout_f1;
    for (bVar11 = 0; bVar11 < DAT_8053d641; bVar11 = bVar11 + 1) {
      iVar5 = (uint)bVar11 * 0xb;
      iVar12 = FUN_8028d2d8(&DAT_8053d5f4 + iVar5,pcVar2);
      if (iVar12 == 0) {
        puVar8 = &DAT_8053d5f4 + iVar5;
        bVar3 = (&DAT_8053d5fe)[iVar5];
        break;
      }
    }
    if (puVar8 != (undefined *)0x0) {
      bVar11 = 0;
      while( true ) {
        if (DAT_8053d6f8 <= bVar11) break;
        iVar5 = (uint)bVar11 * 8 + (uint)bVar11;
        iVar12 = FUN_8028d2d8(&DAT_8053d6f9 + iVar5,pcVar2);
        if (iVar12 == 0) {
          in_r8 = &DAT_8053d6f8 + iVar5;
          in_r9 = 1;
          in_r6 = (uint)(byte)PTR_DAT_80570de8[1];
          while( true ) {
            if (in_r6 < (in_r9 & 0xff)) break;
            iVar12 = (in_r9 & 0xff) * 4 - (in_r9 & 0xff);
            if (PTR_DAT_80570de8[iVar12] == (&DAT_8053d6ff)[iVar5]) {
              if ((PTR_DAT_80570de8[iVar12 + 1] == -1) ||
                 (PTR_DAT_80570de8[iVar12 + 1] == (&DAT_8053d700)[iVar5])) break;
            }
            in_r9 = in_r9 + 1;
          }
          pbVar4 = PTR_DAT_80570dec +
                   (uint)(byte)PTR_DAT_80570de8[((in_r9 & 0xff) * 4 - (in_r9 & 0xff)) + 2] * 0x4a;
          pbVar1 = pbVar4 + (uint)(byte)(&DAT_8053d701)[iVar5] * 8 + 2;
          bVar7 = bVar7 | *pbVar4;
          in_r7 = PTR_DAT_80570de8;
          if ((bVar3 & *pbVar1) == 0) {
            pbVar4 = pbVar4 + (uint)(byte)(&DAT_8053d701)[iVar5] * 8;
            bVar6 = bVar6 | pbVar4[2];
            if (bVar10 < pbVar4[2]) {
              uVar9 = (uint)*(ushort *)(pbVar4 + 4);
              bVar10 = *pbVar1;
            }
          }
          else {
            pbVar1 = pbVar4 + (uint)(byte)(&DAT_8053d701)[iVar5] * 8 + 6;
            if ((bVar3 & *pbVar1) == 0) {
              pbVar4 = pbVar4 + (uint)(byte)(&DAT_8053d701)[iVar5] * 8;
              bVar6 = bVar6 | pbVar4[6];
              if (bVar10 < pbVar4[6]) {
                uVar9 = (uint)*(ushort *)(pbVar4 + 8);
                bVar10 = *pbVar1;
              }
            }
          }
        }
        bVar11 = bVar11 + 1;
      }
      if ((bVar10 & 3) != 0) {
        if (((bVar10 & bVar7) == 0) && (bVar10 = bVar7 & bVar6 & 3, bVar10 == 0)) {
          uVar9 = 0;
        }
      }
      if (((int)uVar14 == 0) && (uVar9 != 0)) {
        bVar3 = 0;
        iVar12 = 3;
        do {
          iVar5 = (uint)bVar3 * 0x20;
          if ((&DAT_8053d6aa)[iVar5] == '\0') {
            (&DAT_8053d6aa)[iVar5] = 1;
            FUN_8028d2a4(&DAT_8053d6a4 + iVar5,pcVar2);
            (&DAT_8053d694)[(uint)bVar3 * 8] = FUN_80290b34;
            FUN_8028d76c((int *)(&DAT_8053d68c + iVar5),0,uVar9);
            goto LAB_80290aa4;
          }
          bVar3 = bVar3 + 1;
          iVar12 = iVar12 + -1;
        } while (iVar12 != 0);
        if (bVar3 == 3) {
          if (1 < DAT_80571b80) {
            FUN_8028cc54(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x501,
                         s_bta_dm_act_no_more_pm_timers_80392b44,pbVar4,in_r6,in_r7,in_r8,in_r9,
                         in_r10,in_stack_ffffffb8);
          }
          goto LAB_80290aa4;
        }
      }
      if (bVar10 != 0) {
        if (bVar10 == 1) {
          puVar8[9] = 1;
          FUN_80298dbc((int)pcVar2,auStackY_4c + 5);
          if ((char)((uint)in_stack_ffffffb8 >> 0x10) != '\x03') {
            FUN_80298bec((uint)DAT_8053d689,pcVar2,(ushort *)(PTR_DAT_80570df0 + 10));
          }
        }
        else if (bVar10 == 2) {
          puVar8[9] = 2;
          FUN_80298dbc((int)pcVar2,auStackY_4c + 4);
          if ((char)((uint)in_stack_ffffffb8 >> 0x18) != '\x02') {
            FUN_80298bec((uint)DAT_8053d689,pcVar2,(ushort *)PTR_DAT_80570df0);
          }
        }
        else if (bVar10 == 4) {
          local_3c = 0;
          FUN_80298bec((uint)DAT_8053d689,pcVar2,auStack_44);
        }
      }
    }
  }
LAB_80290aa4:
  FUN_80255a3c();
  return;
}



// ===== 80290abc FUN_80290abc =====

void FUN_80290abc(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined1 param_4)

{
  undefined1 *puVar1;
  int *piVar2;
  undefined1 extraout_r4;
  
  puVar1 = (undefined1 *)FUN_80255a0c();
  piVar2 = FUN_8028a0d4(0x14);
  if (piVar2 != (int *)0x0) {
    *(undefined2 *)piVar2 = 0x109;
    *(undefined1 *)((int)piVar2 + 0xe) = extraout_r4;
    *(undefined2 *)(piVar2 + 4) = param_3;
    *(undefined1 *)((int)piVar2 + 0x12) = param_4;
    FUN_8028d2a4((undefined1 *)(piVar2 + 2),puVar1);
    FUN_8028d750((int)piVar2);
  }
  FUN_80255a58();
  return;
}



// ===== 80290b34 FUN_80290b34 =====

void FUN_80290b34(undefined *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((DAT_8053d6aa == '\0') || (param_1 != &DAT_8053d68c)) {
    iVar2 = 1;
    if ((DAT_8053d6ca == '\0') || (param_1 != (undefined *)0x8053d6ac)) {
      iVar2 = 2;
      if ((DAT_8053d6ea == '\0') || (param_1 != (undefined *)0x8053d6cc)) {
        iVar2 = 3;
      }
      else {
        DAT_8053d6ea = '\0';
      }
    }
    else {
      DAT_8053d6ca = '\0';
    }
  }
  else {
    DAT_8053d6aa = '\0';
  }
  if ((iVar2 != 3) && (piVar1 = FUN_8028a0d4(0xe), piVar1 != (int *)0x0)) {
    *(undefined2 *)piVar1 = 0x10a;
    FUN_8028d2a4((undefined1 *)(piVar1 + 2),&DAT_8053d6a4 + iVar2 * 0x20);
    FUN_8028d750((int)piVar1);
  }
  return;
}



// ===== 80290c2c FUN_80290c2c =====

void FUN_80290c2c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  undefined8 extraout_f1;
  undefined8 uVar6;
  
  iVar1 = FUN_80255a0c();
  uVar3 = 0;
  uVar6 = extraout_f1;
  do {
    iVar4 = (uVar3 & 0xff) * 0x20;
    if (((&DAT_8053d6aa)[iVar4] != '\0') &&
       (iVar2 = FUN_8028d2d8(&DAT_8053d6a4 + iVar4,(char *)(iVar1 + 8)), iVar2 == 0)) {
      uVar6 = FUN_8028d78c((int *)(&DAT_8053d68c + iVar4));
      (&DAT_8053d6aa)[iVar4] = 0;
      break;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 3);
  if (*(char *)(iVar1 + 0xe) == '\0') {
    if (*(char *)(iVar1 + 0x12) == '\0') {
      FUN_8029073c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    else {
      for (bVar5 = 0; bVar5 < DAT_8053d641; bVar5 = bVar5 + 1) {
        iVar2 = (uint)bVar5 * 0xb;
        iVar4 = FUN_8028d2d8(&DAT_8053d5f4 + iVar2,(char *)(iVar1 + 8));
        if (iVar4 == 0) {
          if (((&DAT_8053d5fd)[iVar2] & 3) != 0) {
            (&DAT_8053d5fe)[iVar2] = (&DAT_8053d5fe)[iVar2] | (&DAT_8053d5fd)[iVar2] & 3;
            FUN_8029073c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
          }
          break;
        }
      }
    }
  }
  FUN_80255a58();
  return;
}



// ===== 80290d58 FUN_80290d58 =====

void FUN_80290d58(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 local_18 [12];
  
  local_18[0] = 6;
  uVar5 = FUN_802a2ccc();
  FUN_8000443c(-0x7fac28d8,0,0x230);
  FUN_802a330c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80570e28,
               (uint)*(byte *)(param_9 + 8));
  uVar1 = FUN_802a2d10(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fd6ddf8);
  if ((uVar1 & 0xff) == 0) {
    DAT_8053d94c = *(code **)(param_9 + 0x30);
    local_18[0] = 0;
    iVar4 = 2;
    bVar3 = 0;
    do {
      iVar2 = (uint)bVar3 * 0x20;
      (&DAT_8053d754)[iVar2] = 1;
      (&DAT_8053d74e)[iVar2] = 0xff;
      (&DAT_8053d74a)[iVar2] = bVar3;
      (&DAT_8053d93c)[bVar3] = 0x10;
      (&DAT_8053d774)[iVar2] = 1;
      (&DAT_8053d76e)[iVar2] = 0xff;
      (&DAT_8053d76a)[iVar2] = bVar3 + 1;
      (&DAT_8053d93d)[bVar3] = 0x10;
      (&DAT_8053d794)[iVar2] = 1;
      (&DAT_8053d78e)[iVar2] = 0xff;
      (&DAT_8053d78a)[iVar2] = bVar3 + 2;
      (&DAT_8053d93e)[bVar3] = 0x10;
      (&DAT_8053d7b4)[iVar2] = 1;
      (&DAT_8053d7ae)[iVar2] = 0xff;
      (&DAT_8053d7aa)[iVar2] = bVar3 + 3;
      (&DAT_8053d93f)[bVar3] = 0x10;
      (&DAT_8053d7d4)[iVar2] = 1;
      (&DAT_8053d7ce)[iVar2] = 0xff;
      (&DAT_8053d7ca)[iVar2] = bVar3 + 4;
      (&DAT_8053d940)[bVar3] = 0x10;
      (&DAT_8053d7f4)[iVar2] = 1;
      (&DAT_8053d7ee)[iVar2] = 0xff;
      (&DAT_8053d7ea)[iVar2] = bVar3 + 5;
      (&DAT_8053d941)[bVar3] = 0x10;
      (&DAT_8053d814)[iVar2] = 1;
      (&DAT_8053d80e)[iVar2] = 0xff;
      (&DAT_8053d80a)[iVar2] = bVar3 + 6;
      (&DAT_8053d942)[bVar3] = 0x10;
      (&DAT_8053d834)[iVar2] = 1;
      (&DAT_8053d82e)[iVar2] = 0xff;
      (&DAT_8053d82a)[iVar2] = bVar3 + 7;
      (&DAT_8053d943)[bVar3] = 0x10;
      iVar4 = iVar4 + -1;
      bVar3 = bVar3 + 8;
    } while (iVar4 != 0);
  }
  (*DAT_8053d94c)(0,local_18);
  return;
}



// ===== 80290ecc FUN_80290ecc =====

void FUN_80290ecc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined1 local_18 [16];
  
  if (DAT_8053d94c != (code *)0x0) {
    if (DAT_8053d955 == '\0') {
      local_18[0] = 0;
      cVar2 = FUN_802a2d8c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           0x80540000,param_10,param_11,param_12,param_13,param_14,param_15,param_16
                          );
      if (cVar2 != '\0') {
        local_18[0] = 6;
      }
      uVar3 = 0;
      do {
        FUN_8028d9f0((int *)(&DAT_8053d73c + (uVar3 & 0xff) * 0x20));
        uVar3 = uVar3 + 1;
      } while (uVar3 < 0x10);
      FUN_8028d9f0(&DAT_8053d950);
      (*DAT_8053d94c)(1,local_18);
      FUN_8000443c(-0x7fac28d8,0,0x230);
    }
    else {
      uVar3 = 0;
      DAT_8053d956 = 1;
      do {
        iVar1 = (uVar3 & 0xff) * 0x20;
        if ((&DAT_8053d754)[iVar1] == '\x03') {
          param_1 = FUN_80292870(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 &DAT_8053d738 + iVar1,0x1701,0,param_12,param_13,param_14,param_15,
                                 param_16);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < 0x10);
    }
  }
  return;
}



// ===== 80290fd0 FUN_80290fd0 =====

void FUN_80290fd0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  char cVar1;
  uint uVar2;
  undefined1 local_18 [16];
  
  local_18[0] = 0;
  cVar1 = FUN_802a2d8c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  if (cVar1 != '\0') {
    local_18[0] = 6;
  }
  uVar2 = 0;
  do {
    FUN_8028d9f0((int *)(&DAT_8053d73c + (uVar2 & 0xff) * 0x20));
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x10);
  FUN_8028d9f0(&DAT_8053d950);
  (*DAT_8053d94c)(1,local_18);
  FUN_8000443c(-0x7fac28d8,0,0x230);
  return;
}



// ===== 80291074 FUN_80291074 =====

void FUN_80291074(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 ushort *param_9,ushort param_10,int param_11,undefined4 param_12,uint param_13,
                 uint param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  ushort *puVar5;
  undefined8 extraout_f1;
  undefined8 uVar6;
  undefined1 auStackY_1c [4];
  undefined3 in_stack_ffffffe9;
  
  iVar1 = DAT_8053d938;
  puVar5 = (ushort *)&DAT_8053d728;
  uVar4 = CONCAT13(0x10,in_stack_ffffffe9);
  if (param_9 == (ushort *)0x0) {
    if (*(char *)(DAT_8053d938 + 0x14) != '\0') {
      param_10 = param_10 | 0x8000;
    }
    if (3 < DAT_80571b80) {
      param_13 = (uint)param_10;
      FUN_8028cc9c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x503,
                   s_bta_hh_sdp_cback__p_cb___d_resul_80392b68,DAT_8053d938,0,param_13,param_14,
                   param_15,param_16,uVar4);
      puVar5 = param_9;
    }
    uVar2 = FUN_8029303c(iVar1,(uint)*(byte *)(param_11 + 100));
    if (((uVar2 & 0xff) != 0) && (*(char *)(iVar1 + 0x16) == -1)) {
      cVar3 = FUN_802a2e70(iVar1 + 8,(uint)param_10,auStackY_1c + 5);
      if (cVar3 == '\0') {
        uVar4 = uVar4 >> 0x10 & 0xff;
        puVar5 = (ushort *)(param_11 + 0x68);
        (&DAT_8053d93c)[uVar4] = *(undefined1 *)(iVar1 + 0x12);
        param_13 = (uint)*(byte *)(param_11 + 100);
        param_14 = (uint)*(byte *)(iVar1 + 0x15);
        FUN_80292f80(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,uVar4
                     ,param_10,puVar5,param_13,param_14,param_15,param_16);
      }
      else {
        *(undefined1 *)(iVar1 + 0x15) = 0;
      }
    }
  }
  uVar6 = FUN_8028d9f0(&DAT_8053d950);
  FUN_80292870(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,0x1707,
               (int)(auStackY_1c + 4),puVar5,param_13,param_14,param_15,param_16);
  return;
}



// ===== 802911a8 FUN_802911a8 =====

void FUN_802911a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined *param_12,uint param_13,
                 uint param_14,uint param_15,uint param_16)

{
  char cVar2;
  uint uVar1;
  code *pcVar3;
  undefined8 extraout_f1;
  undefined1 auStackY_1c [4];
  undefined1 uVar4;
  byte bVar5;
  undefined4 in_stack_ffffffe8;
  undefined4 uVar6;
  
  uVar4 = (undefined1)((uint)in_stack_ffffffe8 >> 0x18);
  uVar6 = CONCAT13(uVar4,CONCAT12(0x10,(ushort)in_stack_ffffffe8));
  bVar5 = *(byte *)(param_10 + 0xe);
  *(byte *)(param_9 + 0x14) = bVar5;
  *(undefined1 *)(param_9 + 0x1b) = *(undefined1 *)(param_10 + 0xf);
  if (*(char *)(param_9 + 0x15) == '\0') {
    if (DAT_8053d950 == (int *)0x0) {
      DAT_8053d950 = FUN_8028a0d4((uint)*(ushort *)(DAT_80570e00 + 8));
      pcVar3 = FUN_80291074;
      DAT_8053d938 = param_9;
      uVar1 = FUN_802a27b4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (byte *)(param_10 + 8),DAT_8053d950,(uint)*(ushort *)(DAT_80570e00 + 8),
                           FUN_80291074,param_13,param_14,param_15,param_16);
      uVar6 = CONCAT13((char)((uint)uVar6 >> 0x18),CONCAT12((char)uVar1,(short)uVar6));
      param_12 = pcVar3;
      if ((uVar1 & 0xff) != 0) {
        if (4 < DAT_80571b80) {
          FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x504,
                       s_bta_hh_start_sdp__HID_HostGetSDP_80392bf0,uVar1 & 0xff,pcVar3,param_13,
                       param_14,param_15,param_16,uVar6);
          param_12 = pcVar3;
        }
        uVar6 = 0x70000;
        param_1 = FUN_8028d9f0((int *)&DAT_8053d950);
      }
    }
    if ((char)((uint)uVar6 >> 0x10) != '\0') {
      FUN_80292870(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x1707,
                   (int)(auStackY_1c + 5),param_12,param_13,param_14,param_15,param_16);
    }
  }
  else {
    uVar6 = CONCAT13(uVar4,(uint3)(ushort)in_stack_ffffffe8);
    if (4 < DAT_80571b80) {
      param_1 = FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x504,
                             s_bta_hh_start_sdp___skip_SDP_for_k_80392bc0,(uint)bVar5,param_12,
                             param_13,param_14,param_15,param_16,uVar6);
    }
    bVar5 = (byte)((uint)uVar6 >> 0x18);
    if (*(char *)(param_9 + 0x16) == -1) {
      cVar2 = FUN_802a2e70(param_9 + 8,(uint)*(ushort *)(param_9 + 0xe),auStackY_1c + 4);
      uVar1 = (uint)bVar5 << 0x18;
      param_1 = extraout_f1;
      if (cVar2 == '\0') {
        param_12 = (undefined *)0x0;
        param_13 = (uint)*(byte *)(param_9 + 0x13);
        param_14 = (uint)*(byte *)(param_9 + 0x15);
        param_1 = FUN_80292f80(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               param_9,(uint)bVar5,*(ushort *)(param_9 + 0xe),(ushort *)0x0,param_13
                               ,param_14,param_15,param_16);
        (&DAT_8053d93c)[uVar1 >> 0x18] = *(undefined1 *)(param_9 + 0x12);
      }
    }
    FUN_80292870(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x1707,
                 (int)(auStackY_1c + 5),param_12,param_13,param_14,param_15,param_16);
  }
  return;
}



// ===== 8029133c FUN_8029133c =====

void FUN_8029133c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,byte *param_10,undefined4 param_11,uint param_12,uint param_13,
                 uint param_14,uint param_15,uint param_16)

{
  uint uVar1;
  uint extraout_r4;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar6;
  undefined1 auStackY_1c [4];
  undefined4 in_stack_ffffffe8;
  
  if (4 < DAT_80571b80) {
    FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x504,
                 s_bta_hh_sdp_cmpl__status_0x_2X_80392c40,(uint)*param_10,param_12,param_13,param_14
                 ,param_15,param_16,in_stack_ffffffe8);
  }
  uVar2 = 8;
  FUN_8000443c((int)(auStackY_1c + 4),0,8);
  uVar5 = FUN_8028d2a4(auStackY_1c + 4,(undefined1 *)(param_9 + 8));
  uVar4 = (uint)*param_10;
  if (uVar4 == 0) {
    if (*(char *)(param_9 + 0x19) == '\0') {
      uVar1 = (uint)*(byte *)(param_9 + 0x14);
      FUN_802a330c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80570e28,uVar1
                  );
      uVar4 = FUN_802a30c8(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (uint)*(byte *)(param_9 + 0x16),uVar1,uVar2,param_12,param_13,param_14,
                           param_15,param_16);
      uVar3 = uVar4 & 0xff;
      if (uVar3 != 0) {
        if (4 < DAT_80571b80) {
          uVar5 = FUN_8028cc6c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x504,
                               s_bta_hh_sdp_cmpl__HID_HostOpenDev_80392c60,uVar3,param_12,param_13,
                               param_14,param_15,param_16,in_stack_ffffffe8);
          uVar1 = extraout_r4;
        }
        FUN_802a3000(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (uint)*(byte *)(param_9 + 0x16),uVar1,uVar3,param_12,param_13,param_14,param_15
                     ,param_16);
      }
    }
    else {
      FUN_80292870(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x170b,0,
                   param_12,param_13,param_14,param_15,param_16);
    }
  }
  if ((uVar4 & 0xff) != 0) {
    uVar5 = (*DAT_8053d94c)(2,auStackY_1c + 4);
    uVar4 = 0;
    uVar5 = FUN_80292870(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         0x1701,0,param_12,param_13,param_14,param_15,param_16);
    uVar6 = extraout_f1;
    if ((*(char *)(param_9 + 0x15) == '\0') && (*(char *)(param_9 + 0x19) == '\0')) {
      uVar5 = FUN_80292f00(param_9);
      uVar6 = extraout_f1_00;
    }
    FUN_80293090(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int)((ulonglong)uVar5 >> 0x20),(int)uVar5,uVar4,param_12,param_13,param_14,
                 param_15,param_16);
  }
  return;
}



// ===== 802914a4 FUN_802914a4 =====

void FUN_802914a4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  uint uVar1;
  char cVar2;
  undefined1 local_8;
  undefined1 local_7;
  
  if (param_10 == 0) {
    uVar1 = (uint)*(byte *)(param_9 + 0x16);
  }
  else {
    uVar1 = *(ushort *)(param_10 + 6) & 0xff;
  }
  local_7 = (undefined1)uVar1;
  local_8 = 6;
  cVar2 = FUN_802a326c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                       param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  if (cVar2 != '\0') {
    (*DAT_8053d94c)(3,&local_8);
  }
  return;
}



// ===== 8029150c FUN_8029150c =====

void FUN_8029150c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  char cVar1;
  undefined4 in_r9;
  undefined4 in_r10;
  uint uVar2;
  undefined8 uVar3;
  undefined1 auStack_18 [6];
  undefined1 local_12;
  undefined1 local_11;
  
  if (param_10 == 0) {
    uVar2 = (uint)*(byte *)(param_9 + 0x16);
  }
  else {
    uVar2 = *(ushort *)(param_10 + 6) & 0xff;
  }
  FUN_8000443c((int)auStack_18,0,8);
  local_11 = (undefined1)uVar2;
  FUN_8028d2a4(auStack_18,(undefined1 *)(param_9 + 8));
  DAT_8053d955 = DAT_8053d955 + '\x01';
  FUN_80289b7c();
  uVar3 = FUN_8028d3a8(0x17,(uint)*(byte *)(param_9 + 0x15),param_9 + 8);
  if (*(byte *)(param_9 + 0x1b) == 0) {
    *(undefined1 *)(param_9 + 0x1a) = 1;
    (*DAT_8053d94c)(2,auStack_18);
  }
  else {
    cVar1 = FUN_802a312c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar2,7,
                         (uint)*(byte *)(param_9 + 0x1b),0,0,(ushort *)0x0,in_r9,in_r10);
    if (cVar1 == '\0') {
      *(undefined2 *)(param_9 + 0x10) = 2;
    }
    else {
      local_12 = 8;
      (*DAT_8053d94c)(2,auStack_18);
    }
  }
  *(undefined1 *)(param_9 + 0x19) = 0;
  return;
}



// ===== 80291634 FUN_80291634 =====

void FUN_80291634(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined *param_12,uint param_13,
                 uint param_14,uint param_15,uint param_16)

{
  uint uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 auStackY_1c [4];
  undefined4 in_stack_ffffffe8;
  undefined1 auStack_10 [8];
  
  if (param_10 == 0) {
    uVar1 = (uint)*(byte *)(param_9 + 0x16);
  }
  else {
    uVar1 = *(ushort *)(param_10 + 6) & 0xff;
  }
  if (3 < DAT_80571b80) {
    param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x503,
                           s_bta_hh_open_act__Device__d__conn_80392cac,uVar1,param_12,param_13,
                           param_14,param_15,param_16,in_stack_ffffffe8);
  }
  if (*(char *)(param_9 + 0x15) == '\0') {
    *(undefined1 *)(param_9 + 0x19) = 1;
    uVar2 = 0x10;
    FUN_8000443c((int)(auStackY_1c + 4),0,0x10);
    uVar3 = FUN_8028d2a4(auStack_10,(undefined1 *)(param_9 + 8));
    FUN_802911a8(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 (int)(auStackY_1c + 4),uVar2,param_12,param_13,param_14,param_15,param_16);
  }
  else {
    FUN_80292870(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x170b,
                 param_10,param_12,param_13,param_14,param_15,param_16);
  }
  return;
}



// ===== 802916ec FUN_802916ec =====

void FUN_802916ec(undefined4 param_1,int param_2)

{
  int local_8 [2];
  
  local_8[0] = *(int *)(param_2 + 0xc);
  FUN_80289b40();
  FUN_8028d9f0(local_8);
  return;
}



// ===== 80291744 FUN_80291744 =====

void FUN_80291744(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,char *param_11,uint param_12,uint param_13,uint param_14,
                 undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined *puVar2;
  undefined8 extraout_f1;
  undefined8 uVar3;
  undefined1 auStackY_3c [4];
  undefined4 in_stack_ffffffc8;
  undefined1 auStack_30 [6];
  char local_2a;
  undefined1 local_29;
  undefined1 local_28;
  undefined1 local_27;
  
  if (4 < DAT_80571b80) {
    switch(*(undefined2 *)(param_9 + 0x10)) {
    default:
      param_11 = s_Unknown_event_80392d68;
      break;
    case 2:
      param_11 = s_BTA_HH_OPEN_EVT_80392d58;
      break;
    case 4:
      param_11 = s_BTA_HH_GET_RPT_EVT_80392cd4;
      break;
    case 5:
      param_11 = s_BTA_HH_SET_RPT_EVT_80392ce8;
      break;
    case 6:
      param_11 = s_BTA_HH_GET_PROTO_EVT_80392cfc;
      break;
    case 7:
      param_11 = s_BTA_HH_SET_PROTO_EVT_80392d14;
      break;
    case 8:
      param_11 = s_BTA_HH_GET_IDLE_EVT_80392d2c;
      break;
    case 9:
      param_11 = s_BTA_HH_SET_IDLE_EVT_80392d40;
    }
    param_12 = *(uint *)(param_10 + 8);
    param_1 = FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x504,
                           s_HANDSHAKE_received_for__event_____80392d78,param_11,param_12,param_13,
                           param_14,param_15,param_16,in_stack_ffffffc8);
  }
  switch(*(undefined2 *)(param_9 + 0x10)) {
  default:
    if (4 < DAT_80571b80) {
      FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x504,
                   s_unknown_transaction_type_80392da4,param_11,param_12,param_13,param_14,param_15,
                   param_16,in_stack_ffffffc8);
    }
    break;
  case 2:
    local_2a = '\0';
    if (*(int *)(param_10 + 8) != 0) {
      local_2a = '\b';
    }
    local_29 = *(undefined1 *)(param_9 + 0x16);
    FUN_8028d2a4(auStack_30,(undefined1 *)(param_9 + 8));
    puVar2 = &DAT_8053d728;
    uVar3 = (*DAT_8053d94c)(*(undefined2 *)(param_9 + 0x10),auStack_30);
    FUN_80293090(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int)((ulonglong)uVar3 >> 0x20),(int)uVar3,(uint)puVar2,param_12,param_13,param_14,
                 param_15,param_16);
    *(undefined2 *)(param_9 + 0x10) = 0;
    if (local_2a == '\0') {
      *(undefined1 *)(param_9 + 0x1a) = 1;
    }
    break;
  case 4:
  case 6:
  case 8:
    FUN_8000443c((int)&local_28,0,10);
    local_27 = *(undefined1 *)(param_9 + 0x16);
    iVar1 = *(int *)(param_10 + 8);
    if (iVar1 < 5) {
      if (iVar1 == 0) {
        local_28 = 0;
      }
      else {
        if (iVar1 < 0) goto LAB_8029185c;
        local_28 = (undefined1)iVar1;
      }
    }
    else {
LAB_8029185c:
      local_28 = 5;
    }
    (*DAT_8053d94c)(*(undefined2 *)(param_9 + 0x10),&local_28);
    *(undefined2 *)(param_9 + 0x10) = 0;
    break;
  case 5:
  case 7:
  case 9:
    (*DAT_8053d94c)(*(undefined2 *)(param_9 + 0x10),auStackY_3c + 4);
    *(undefined2 *)(param_9 + 0x10) = 0;
  }
  FUN_8028d564(0x17,(uint)*(byte *)(param_9 + 0x15),param_9 + 8);
  return;
}



// ===== 802919ac FUN_802919ac =====

void FUN_802919ac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  ushort uVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  int iStackY_2c;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22 [22];
  
  uVar2 = *(uint *)(param_10 + 0xc);
  iVar4 = uVar2 + *(ushort *)(uVar2 + 4);
  if (4 < DAT_80571b80) {
    switch(*(undefined2 *)(param_9 + 0x10)) {
    default:
      pcVar3 = s_Unknown_event_80392d68;
      break;
    case 2:
      pcVar3 = s_BTA_HH_OPEN_EVT_80392d58;
      break;
    case 4:
      pcVar3 = s_BTA_HH_GET_RPT_EVT_80392cd4;
      break;
    case 5:
      pcVar3 = s_BTA_HH_SET_RPT_EVT_80392ce8;
      break;
    case 6:
      pcVar3 = s_BTA_HH_GET_PROTO_EVT_80392cfc;
      break;
    case 7:
      pcVar3 = s_BTA_HH_SET_PROTO_EVT_80392d14;
      break;
    case 8:
      pcVar3 = s_BTA_HH_GET_IDLE_EVT_80392d2c;
      break;
    case 9:
      pcVar3 = s_BTA_HH_SET_IDLE_EVT_80392d40;
    }
    param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x504,
                           s_Ctrl_DATA_received_w4__event__s__80392e10,pcVar3,param_12,param_13,
                           param_14,param_15,param_16,uVar2);
  }
  local_24 = 0;
  local_23 = *(undefined1 *)(param_9 + 0x16);
  uVar1 = *(ushort *)(param_9 + 0x10);
  if (uVar1 != 7) {
    if (uVar1 < 7) {
      if (uVar1 != 5) {
        if (4 < uVar1) {
          local_22[0] = *(undefined1 *)(iVar4 + 8);
          goto LAB_80291b3c;
        }
        if (3 < uVar1) {
          FUN_80004338((uint)local_22,uVar2,8);
          goto LAB_80291b3c;
        }
      }
    }
    else if ((uVar1 != 9) && (uVar1 < 9)) {
      local_22[0] = *(undefined1 *)(iVar4 + 8);
      goto LAB_80291b3c;
    }
  }
  if (4 < DAT_80571b80) {
    switch(uVar1) {
    default:
      pcVar3 = s_Unknown_event_80392d68;
      break;
    case 2:
      pcVar3 = s_BTA_HH_OPEN_EVT_80392d58;
      break;
    case 4:
      pcVar3 = s_BTA_HH_GET_RPT_EVT_80392cd4;
      break;
    case 5:
      pcVar3 = s_BTA_HH_SET_RPT_EVT_80392ce8;
      break;
    case 6:
      pcVar3 = s_BTA_HH_GET_PROTO_EVT_80392cfc;
      break;
    case 7:
      pcVar3 = s_BTA_HH_SET_PROTO_EVT_80392d14;
      break;
    case 8:
      pcVar3 = s_BTA_HH_GET_IDLE_EVT_80392d2c;
      break;
    case 9:
      pcVar3 = s_BTA_HH_SET_IDLE_EVT_80392d40;
    }
    FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x504,
                 s_invalid_transaction_type_for_DAT_80392e34,pcVar3,param_12,param_13,param_14,
                 param_15,param_16,uVar2);
  }
LAB_80291b3c:
  FUN_8028d598(0x17,(uint)*(byte *)(param_9 + 0x15),param_9 + 8);
  FUN_8028d564(0x17,(uint)*(byte *)(param_9 + 0x15),param_9 + 8);
  (*DAT_8053d94c)(*(undefined2 *)(param_9 + 0x10),&local_24);
  *(undefined2 *)(param_9 + 0x10) = 0;
  FUN_8028d9f0((int *)(local_22 + -6));
  return;
}



// ===== 80291ba4 FUN_80291ba4 =====

void FUN_80291ba4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,uint param_13,
                 uint param_14,uint param_15,undefined4 param_16)

{
  char cVar1;
  undefined4 extraout_r4;
  uint uVar2;
  undefined *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 uVar7;
  undefined1 local_18 [4];
  char local_14;
  byte bStack_13;
  undefined1 auStack_10 [6];
  undefined1 local_a;
  undefined1 local_9;
  
  uVar5 = 3;
  uVar4 = *(uint *)(param_10 + 8);
  if (*(char *)(param_9 + 0x17) != '\0') {
    uVar5 = 0xd;
  }
  bStack_13 = *(byte *)(param_9 + 0x16);
  uVar2 = (uint)bStack_13;
  local_14 = (char)*(undefined4 *)(param_10 + 8);
  if (((((uVar4 & 0x700) == 0) && (uVar4 != 0xf)) && (uVar4 != 0xe)) &&
     (*(char *)(param_9 + 0x1a) != '\0')) {
    FUN_80289b8c();
    FUN_8028d46c(0x17,(uint)*(byte *)(param_9 + 0x15),param_9 + 8);
    DAT_8053d955 = DAT_8053d955 + -1;
    *(undefined1 *)(param_9 + 0x1a) = 0;
    if (local_14 != '\0') {
      local_14 = '\x06';
    }
    puVar3 = &DAT_8053d728;
    uVar6 = (*DAT_8053d94c)(uVar5,&local_14);
    uVar7 = extraout_f1_00;
    if (*(char *)(param_9 + 0x17) != '\0') {
      FUN_802a3000(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (uint)*(byte *)(param_9 + 0x16),(int)uVar6,puVar3,uVar4,param_13,param_14,
                   param_15,param_16);
      uVar6 = FUN_80292f00(param_9);
      uVar7 = extraout_f1_01;
    }
    uVar6 = FUN_80293090(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)((ulonglong)uVar6 >> 0x20),(int)uVar6,(uint)puVar3,uVar4,param_13,
                         param_14,param_15,param_16);
    *(undefined1 *)(param_9 + 0x17) = 0;
    *(undefined2 *)(param_9 + 0x10) = 0;
    if ((DAT_8053d955 == '\0') && (DAT_8053d956 != '\0')) {
      local_18[0] = 0;
      cVar1 = FUN_802a2d8c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           &DAT_8053d728,0,puVar3,uVar4,param_13,param_14,param_15,param_16);
      if (cVar1 != '\0') {
        local_18[0] = 6;
      }
      uVar4 = 0;
      do {
        FUN_8028d9f0((int *)(&DAT_8053d73c + (uVar4 & 0xff) * 0x20));
        uVar4 = uVar4 + 1;
      } while (uVar4 < 0x10);
      FUN_8028d9f0(&DAT_8053d950);
      (*DAT_8053d94c)(1,local_18);
      FUN_8000443c(-0x7fac28d8,0,0x230);
    }
  }
  else {
    local_9 = *(undefined1 *)(param_9 + 0x16);
    local_a = 6;
    if (uVar4 == 0xf) {
      local_a = 0xc;
    }
    uVar6 = FUN_8028d2a4(auStack_10,(undefined1 *)(param_9 + 8));
    FUN_802a326c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (uint)*(byte *)(param_9 + 0x16),extraout_r4,uVar2,uVar4,param_13,param_14,param_15,
                 param_16);
    puVar3 = &DAT_8053d728;
    uVar6 = (*DAT_8053d94c)(2,auStack_10);
    FUN_80293090(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int)((ulonglong)uVar6 >> 0x20),(int)uVar6,(uint)puVar3,uVar4,param_13,param_14,
                 param_15,param_16);
  }
  return;
}



// ===== 80291f24 FUN_80291f24 =====

void FUN_80291f24(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  undefined2 local_38;
  undefined2 local_36;
  ushort local_34;
  byte local_32 [2];
  undefined2 local_30 [24];
  
  FUN_80255a0c();
  uVar7 = 0;
  FUN_8000443c((int)&local_38,0,0x1e);
  uVar6 = 0;
  do {
    iVar2 = (uVar6 & 0xff) * 0x20;
    if (((&DAT_8053d750)[iVar2] != '\0') && ((&DAT_8053d754)[iVar2] == '\x03')) {
      bVar1 = (&DAT_8053d74e)[iVar2];
      uVar3 = uVar7 & 0xff;
      local_32[uVar3 * 6] = bVar1;
      puVar4 = FUN_802aae88(0,(uint)(ushort)(&DAT_8054062e)[(uint)bVar1 * 0x1a]);
      if ((puVar4 != (undefined *)0x0) &&
         ((pcVar5 = *(char **)(puVar4 + 0x10), pcVar5 != (char *)0x0 && (*pcVar5 != '\0')))) {
        local_30[uVar3 * 3] = *(undefined2 *)(pcVar5 + 0x4c);
        local_30[uVar3 * 3 + 1] = *(undefined2 *)(pcVar5 + 0x38);
      }
      uVar7 = uVar7 + 1;
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 < 0x10);
  local_34 = (ushort)uVar7 & 0xff;
  local_38 = DAT_80540a24;
  local_36 = DAT_80540a22;
  (*DAT_8053d94c)(0xf,&local_38);
  FUN_80255a58();
  return;
}



// ===== 80292040 FUN_80292040 =====

void FUN_80292040(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 extraout_f1;
  undefined1 auStackY_1c [4];
  undefined2 in_stack_ffffffea;
  uint uVar6;
  
  bVar1 = *(byte *)(param_10 + 8);
  uVar6 = (uint)CONCAT12(*(undefined1 *)(param_9 + 0x16),in_stack_ffffffea);
  uVar3 = (uint)*(ushort *)(param_10 + 0xc);
  uVar4 = (uint)*(byte *)(param_10 + 10);
  puVar5 = *(ushort **)(param_10 + 0x10);
  uVar2 = FUN_802a312c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (uint)*(byte *)(param_9 + 0x16),(uint)*(byte *)(param_10 + 8),
                       (uint)*(byte *)(param_10 + 9),uVar3,uVar4,puVar5,in_r9,in_r10);
  if ((uVar2 & 0xff) != 0) {
    if (DAT_80571b80 != 0) {
      FUN_8028cc6c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x500,
                   s_HID_HostWriteDev_Error__d_80392ed0,uVar2 & 0xff,uVar3,uVar4,puVar5,in_r9,in_r10
                   ,uVar6);
    }
    if ((*(char *)(param_10 + 8) != '\x01') && (*(char *)(param_10 + 8) != '\n')) {
      (*DAT_8053d94c)(bVar1,auStackY_1c + 4);
      return;
    }
    if (*(char *)(param_10 + 9) == '\x05') {
      (*DAT_8053d94c)(0xd,auStackY_1c + 4);
      return;
    }
    return;
  }
  uVar2 = (uint)*(byte *)(param_10 + 8);
  if (uVar2 == 10) {
LAB_80292150:
    if (*(char *)(param_10 + 9) == '\x05') {
      *(undefined1 *)(param_9 + 0x17) = 1;
    }
  }
  else {
    if (uVar2 < 10) {
      if (uVar2 == 1) goto LAB_80292150;
      if ((uVar2 != 0) && (3 < uVar2)) {
        *(ushort *)(param_9 + 0x10) = (ushort)bVar1;
        goto LAB_80292184;
      }
    }
    if (4 < DAT_80571b80) {
      FUN_8028cc6c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x504,
                   s_bta_hh_write_dev_act___cmd_type___80392eec,uVar2,uVar3,uVar4,puVar5,in_r9,
                   in_r10,uVar6);
    }
  }
LAB_80292184:
  if (*(char *)(param_10 + 8) == '\x01') {
    if (*(char *)(param_10 + 9) == '\x03') {
      FUN_8028d530(0x17,(uint)*(byte *)(param_9 + 0x15),param_9 + 8);
    }
    else if (*(char *)(param_10 + 9) == '\x04') {
      FUN_8028d598(0x17,(uint)*(byte *)(param_9 + 0x15),param_9 + 8);
    }
  }
  else {
    FUN_8028d598(0x17,(uint)*(byte *)(param_9 + 0x15),param_9 + 8);
    FUN_8028d564(0x17,(uint)*(byte *)(param_9 + 0x15),param_9 + 8);
  }
  return;
}



// ===== 80292208 FUN_80292208 =====

void FUN_80292208(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,undefined4 param_10,int param_11,int param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  short sVar6;
  int iVar7;
  int iStackY_1c;
  
  sVar6 = 0x1710;
  if (4 < DAT_80571b80) {
    switch(param_10) {
    case 0:
      pcVar4 = s_HID_HDEV_EVT_OPEN_80392f14;
      break;
    case 1:
      pcVar4 = s_HID_HDEV_EVT_CLOSE_80392f28;
      break;
    case 2:
      pcVar4 = s_HID_HDEV_EVT_RETRYING_80392f3c;
      break;
    case 3:
      pcVar4 = s_HID_HDEV_EVT_INTR_DATA_80392f54;
      break;
    case 4:
      pcVar4 = s_HID_HDEV_EVT_INTR_DATC_80392f6c;
      break;
    case 5:
      pcVar4 = s_HID_HDEV_EVT_CTRL_DATA_80392f84;
      break;
    case 6:
      pcVar4 = s_HID_HDEV_EVT_CTRL_DATC_80392f9c;
      break;
    case 7:
      pcVar4 = s_HID_HDEV_EVT_HANDSHAKE_80392fb4;
      break;
    case 8:
      pcVar4 = s_HID_HDEV_EVT_VC_UNPLUG_80392fcc;
      break;
    default:
      pcVar4 = s_Unknown_HID_event_80392fe4;
    }
    FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x504,
                 s_bta_hh_cback__HID_event___s__80392ff8,pcVar4,param_12,
                 s_bta_hh_sdp_cback__p_cb___d_resul_80392b68,param_14,param_15,param_16,param_12);
  }
  switch(param_10) {
  case 0:
    sVar6 = 0x1702;
    break;
  case 1:
    sVar6 = 0x1703;
    break;
  case 3:
    sVar6 = 0x1704;
    break;
  case 4:
  case 6:
    FUN_8028d9f0((int *)((int)register0x00000004 + -0x18));
    break;
  case 5:
    sVar6 = 0x1705;
    break;
  case 7:
    sVar6 = 0x1706;
    break;
  case 8:
    uVar5 = 0;
    iVar7 = 2;
    do {
      iVar1 = (uVar5 & 0xff) * 0x20;
      if (param_9 == (byte)(&DAT_8053d74e)[iVar1]) {
        (&DAT_8053d74f)[iVar1] = 1;
        break;
      }
      uVar2 = (uVar5 + 1) * 0x20 & 0x1fe0;
      if (param_9 == (byte)(&DAT_8053d74e)[uVar2]) {
        (&DAT_8053d74f)[uVar2] = 1;
        break;
      }
      uVar2 = (uVar5 + 2) * 0x20 & 0x1fe0;
      if (param_9 == (byte)(&DAT_8053d74e)[uVar2]) {
        (&DAT_8053d74f)[uVar2] = 1;
        break;
      }
      uVar2 = (uVar5 + 3) * 0x20 & 0x1fe0;
      if (param_9 == (byte)(&DAT_8053d74e)[uVar2]) {
        (&DAT_8053d74f)[uVar2] = 1;
        break;
      }
      uVar2 = (uVar5 + 4) * 0x20 & 0x1fe0;
      if (param_9 == (byte)(&DAT_8053d74e)[uVar2]) {
        (&DAT_8053d74f)[uVar2] = 1;
        break;
      }
      uVar2 = (uVar5 + 5) * 0x20 & 0x1fe0;
      if (param_9 == (byte)(&DAT_8053d74e)[uVar2]) {
        (&DAT_8053d74f)[uVar2] = 1;
        break;
      }
      uVar2 = (uVar5 + 6) * 0x20 & 0x1fe0;
      if (param_9 == (byte)(&DAT_8053d74e)[uVar2]) {
        (&DAT_8053d74f)[uVar2] = 1;
        break;
      }
      uVar2 = (uVar5 + 7) * 0x20 & 0x1fe0;
      if (param_9 == (byte)(&DAT_8053d74e)[uVar2]) {
        (&DAT_8053d74f)[uVar2] = 1;
        break;
      }
      uVar5 = uVar5 + 8;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  if ((sVar6 != 0x1710) && (piVar3 = FUN_8028a0d4(0x18), piVar3 != (int *)0x0)) {
    *(short *)piVar3 = sVar6;
    *(short *)((int)piVar3 + 6) = (short)param_9;
    piVar3[2] = param_11;
    piVar3[3] = param_12;
    FUN_8028d750((int)piVar3);
  }
  return;
}



// ===== 802924a0 FUN_802924a0 =====

void FUN_802924a0(undefined1 param_1,int param_2)

{
  int *piVar1;
  
  FUN_8028b6cc();
  FUN_8028d73c(0x17,&DAT_80577368);
  FUN_8028b6d0();
  piVar1 = FUN_8028a0d4(0x34);
  if (piVar1 != (int *)0x0) {
    FUN_8000443c((int)piVar1,0,0x34);
    *(undefined2 *)piVar1 = 0x170c;
    piVar1[0xc] = param_2;
    *(undefined1 *)(piVar1 + 2) = param_1;
    FUN_8028d750((int)piVar1);
  }
  return;
}



// ===== 80292528 FUN_80292528 =====

void FUN_80292528(void)

{
  int *piVar1;
  
  piVar1 = FUN_8028a0d4(8);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)piVar1 = 0x170d;
    FUN_8028d750((int)piVar1);
  }
  return;
}



// ===== 80292560 FUN_80292560 =====

void FUN_80292560(undefined2 param_1)

{
  int *piVar1;
  
  piVar1 = FUN_8028a0d4(8);
  if (piVar1 != (int *)0x0) {
    FUN_8000443c((int)piVar1,0,8);
    *(undefined2 *)piVar1 = 0x1701;
    *(undefined2 *)((int)piVar1 + 6) = param_1;
    FUN_8028d750((int)piVar1);
  }
  return;
}



// ===== 802925c4 FUN_802925c4 =====

void FUN_802925c4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined1 *param_9,undefined1 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 in_stack_ffffffe8;
  
  uVar2 = param_11;
  piVar1 = FUN_8028a0d4(0x10);
  if (piVar1 == (int *)0x0) {
    if (DAT_80571b80 != '\0') {
      FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x500,
                   s_No_resource_to_send_HID_host_Con_80393060,uVar2,param_12,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
  }
  else {
    FUN_8000443c((int)piVar1,0,0x10);
    *(undefined2 *)piVar1 = 0x1700;
    *(undefined2 *)((int)piVar1 + 6) = 0xff;
    *(char *)((int)piVar1 + 0xe) = (char)param_11;
    *(undefined1 *)((int)piVar1 + 0xf) = param_10;
    FUN_8028d2a4((undefined1 *)(piVar1 + 2),param_9);
    FUN_8028d750((int)piVar1);
  }
  return;
}



// ===== 80292678 FUN_80292678 =====

void FUN_80292678(undefined2 param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = FUN_8028a0d4(0x14);
  if (piVar1 != (int *)0x0) {
    FUN_8000443c((int)piVar1,0,0x14);
    *(undefined2 *)piVar1 = 0x1708;
    *(undefined2 *)((int)piVar1 + 6) = param_1;
    *(undefined1 *)(piVar1 + 2) = 10;
    *(undefined2 *)(piVar1 + 3) = 0;
    *(undefined1 *)((int)piVar1 + 9) = 2;
    piVar1[4] = param_2;
    *(undefined1 *)((int)piVar1 + 10) = 0;
    FUN_8028d750((int)piVar1);
  }
  return;
}



// ===== 80292708 FUN_80292708 =====

void FUN_80292708(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
                 uint param_5)

{
  undefined1 *puVar1;
  int *piVar2;
  undefined2 extraout_r4;
  
  puVar1 = (undefined1 *)FUN_80255a08();
  piVar2 = FUN_8028a0d4(0x1c);
  if (piVar2 != (int *)0x0) {
    FUN_8000443c((int)piVar2,0,0x1c);
    *(undefined2 *)piVar2 = 0x170a;
    *(undefined2 *)(piVar2 + 4) = 0xb;
    *(undefined2 *)((int)piVar2 + 6) = 0xff;
    *(undefined2 *)((int)piVar2 + 0xe) = extraout_r4;
    *(undefined1 *)((int)piVar2 + 0x12) = param_3;
    *(undefined1 *)((int)piVar2 + 0x13) = param_4;
    FUN_80004338((uint)(piVar2 + 5),param_5,8);
    FUN_8028d2a4((undefined1 *)(piVar2 + 2),puVar1);
    FUN_8028d750((int)piVar2);
  }
  FUN_80255a54();
  return;
}



// ===== 802927b0 FUN_802927b0 =====

void FUN_802927b0(undefined2 param_1)

{
  int *piVar1;
  
  piVar1 = FUN_8028a0d4(0x1c);
  if (piVar1 != (int *)0x0) {
    FUN_8000443c((int)piVar1,0,0x1c);
    *(undefined2 *)piVar1 = 0x170a;
    *(undefined2 *)(piVar1 + 4) = 0xc;
    *(undefined2 *)((int)piVar1 + 6) = param_1;
    FUN_8028d750((int)piVar1);
  }
  return;
}



// ===== 8029281c FUN_8029281c =====

void FUN_8029281c(void)

{
  int *piVar1;
  
  piVar1 = FUN_8028a0d4(8);
  if (piVar1 != (int *)0x0) {
    FUN_8000443c((int)piVar1,0,8);
    *(undefined2 *)piVar1 = 0x170e;
    FUN_8028d750((int)piVar1);
  }
  return;
}



// ===== 80292870 FUN_80292870 =====

/* WARNING: Removing unreachable block (ram,0x80292b0c) */
/* WARNING: Removing unreachable block (ram,0x80292a30) */
/* WARNING: Removing unreachable block (ram,0x80292b58) */

void FUN_80292870(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  undefined *puVar7;
  char *pcVar8;
  ushort uVar10;
  uint uVar9;
  undefined8 extraout_f1;
  undefined8 uVar11;
  undefined1 auStackY_3c [4];
  undefined4 in_stack_ffffffc8;
  
  uVar11 = FUN_80255a08();
  iVar2 = (int)((ulonglong)uVar11 >> 0x20);
  uVar5 = (uint)uVar11;
  uVar10 = 0;
  uVar11 = extraout_f1;
  FUN_8000443c((int)(auStackY_3c + 4),0,0x20);
  if (iVar2 != 0) {
    uVar9 = (uint)*(byte *)(iVar2 + 0x1c);
    if (3 < DAT_80571b80) {
      if (uVar9 == 2) {
        pcVar8 = s_BTA_HH_W4_CONN_ST_803930cc;
      }
      else if (uVar9 < 2) {
        if (uVar9 == 0) {
          pcVar8 = s_BTA_HH_NULL_ST_803930ac;
        }
        else {
          pcVar8 = s_BTA_HH_IDLE_ST_803930bc;
        }
      }
      else if (uVar9 < 4) {
        pcVar8 = s_BTA_HH_CONN_ST_803930e0;
      }
      else {
        pcVar8 = s_unknown_HID_Host_state_803930f0;
      }
      pcVar3 = FUN_80292d10(uVar5);
      uVar11 = FUN_8028cc9c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x503,
                            s_bta_hh_sm_execute__State_0x_02x___80393108,uVar9,pcVar8,pcVar3,
                            param_14,param_15,param_16,in_stack_ffffffc8);
    }
    iVar6 = (uVar5 & 0xff) * 2;
    puVar7 = (&PTR_DAT_80348418)[*(byte *)(iVar2 + 0x1c) - 1];
    *(undefined *)(iVar2 + 0x1c) = puVar7[iVar6 + 1];
    uVar1 = (uint)(byte)puVar7[iVar6];
    if (uVar1 != 0xc) {
      uVar11 = (*(code *)(&PTR_FUN_803483a0)[uVar1])(iVar2,param_11);
    }
    uVar1 = (uint)*(byte *)(iVar2 + 0x1c);
    if ((uVar9 != uVar1) && (4 < DAT_80571b80)) {
      if (uVar9 == 2) {
        pcVar8 = s_BTA_HH_W4_CONN_ST_803930cc;
      }
      else if (uVar9 < 2) {
        if (uVar9 == 0) {
          pcVar8 = s_BTA_HH_NULL_ST_803930ac;
        }
        else {
          pcVar8 = s_BTA_HH_IDLE_ST_803930bc;
        }
      }
      else if (uVar9 < 4) {
        pcVar8 = s_BTA_HH_CONN_ST_803930e0;
      }
      else {
        pcVar8 = s_unknown_HID_Host_state_803930f0;
      }
      if (uVar1 == 2) {
        pcVar3 = s_BTA_HH_W4_CONN_ST_803930cc;
      }
      else if (uVar1 < 2) {
        if (uVar1 == 0) {
          pcVar3 = s_BTA_HH_NULL_ST_803930ac;
        }
        else {
          pcVar3 = s_BTA_HH_IDLE_ST_803930bc;
        }
      }
      else if (uVar1 < 4) {
        pcVar3 = s_BTA_HH_CONN_ST_803930e0;
      }
      else {
        pcVar3 = s_unknown_HID_Host_state_803930f0;
      }
      pcVar4 = FUN_80292d10(uVar5 & 0xff);
      FUN_8028cc9c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x504,
                   s_HH_State_Change____s___>___s__af_8039313c,pcVar8,pcVar3,pcVar4,param_14,
                   param_15,param_16,in_stack_ffffffc8);
    }
    goto LAB_80292bac;
  }
  if (DAT_8053d94c == (code *)0x0) goto LAB_80292bac;
  if (uVar5 == 0x1708) {
    uVar10 = (ushort)*(byte *)(param_11 + 8);
  }
  else if ((int)uVar5 < 0x1708) {
    if (uVar5 == 0x1701) {
      uVar10 = 3;
    }
    else {
      if ((0x1700 < (int)uVar5) || ((int)uVar5 < 0x1700)) goto LAB_802929c8;
      uVar10 = 2;
      FUN_8028d2a4(auStackY_3c + 4,(undefined1 *)(param_11 + 8));
    }
  }
  else if (uVar5 == 0x170a) {
    uVar10 = *(ushort *)(param_11 + 0x10);
    if (uVar10 == 0xb) {
      FUN_8028d2a4(auStackY_3c + 4,(undefined1 *)(param_11 + 8));
    }
  }
  else {
LAB_802929c8:
    if (DAT_80571b80 != 0) {
      FUN_8028cc6c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x500,
                   s_wrong_device_handle____d__80393090,(uint)*(ushort *)(param_11 + 6),param_12,
                   param_13,param_14,param_15,param_16,in_stack_ffffffc8);
    }
  }
  if (uVar10 != 0) {
    (*DAT_8053d94c)(uVar10,auStackY_3c + 4);
  }
LAB_80292bac:
  FUN_80255a54();
  return;
}



// ===== 80292bc4 FUN_80292bc4 =====

undefined4
FUN_80292bc4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            ushort *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  ushort uVar1;
  uint uVar2;
  undefined4 unaff_r30;
  undefined *puVar3;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  
  uVar2 = 0x10;
  puVar3 = (undefined *)0x0;
  uVar1 = *param_9;
  if (uVar1 == 0x170e) {
    FUN_80291f24();
    return 1;
  }
  if (uVar1 < 0x170e) {
    if (uVar1 == 0x170c) {
      FUN_80290d58(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9);
      return 1;
    }
    if (0x170b < uVar1) {
      FUN_80290ecc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                   param_11,0x10,param_13,param_14,param_15,param_16);
      return 1;
    }
  }
  else if (uVar1 < 0x1710) {
    FUN_80290fd0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,0x10,param_13,param_14,param_15,param_16);
    return 1;
  }
  if (uVar1 == 0x1700) {
    uVar2 = FUN_80292dc4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    param_1 = extraout_f1;
  }
  else if (uVar1 == 0x170a) {
    if (param_9[8] == 0xb) {
      uVar2 = FUN_80292dc4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      param_1 = extraout_f1_00;
    }
    else {
      uVar2 = (uint)(byte)(&DAT_8053d93c)[param_9[3]];
    }
  }
  else if (param_9[3] < 0x10) {
    uVar2 = (uint)(byte)(&DAT_8053d93c)[param_9[3]];
  }
  if ((uVar2 & 0xff) != 0x10) {
    puVar3 = &DAT_8053d738 + (uVar2 & 0xff) * 0x20;
  }
  if (4 < DAT_80571b80) {
    uVar2 = uVar2 & 0xff;
    param_1 = FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x504,
                           s_bta_hh_hdl_event___handle____d_d_8039316c,(uint)param_9[3],uVar2,
                           param_13,param_14,param_15,param_16,unaff_r30);
  }
  FUN_80292870(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar3,(uint)*param_9
               ,(int)param_9,uVar2,param_13,param_14,param_15,param_16);
  return 1;
}



// ===== 80292d10 FUN_80292d10 =====

char * FUN_80292d10(undefined4 param_1)

{
  switch(param_1) {
  case 0x1700:
    return s_BTA_HH_API_OPEN_EVT_803931c8;
  case 0x1701:
    return s_BTA_HH_API_CLOSE_EVT_803931dc;
  case 0x1702:
    return s_BTA_HH_INT_OPEN_EVT_803931f4;
  case 0x1703:
    return s_BTA_HH_INT_CLOSE_EVT_80393208;
  case 0x1704:
    return s_BTA_HH_INT_DATA_EVT_80393238;
  case 0x1705:
    return s_BTA_HH_INT_CTRL_DATA_8039324c;
  case 0x1706:
    return s_BTA_HH_INT_HANDSK_EVT_80393220;
  case 0x1707:
    return s_BTA_HH_SDP_CMPL_EVT_80393280;
  case 0x1708:
    return s_BTA_HH_API_WRITE_DEV_EVT_80393264;
  case 0x1709:
    return s_BTA_HH_API_GET_DSCP_EVT_803932c8;
  case 0x170a:
    return s_BTA_HH_API_MAINT_DEV_EVT_803932ac;
  case 0x170b:
    return s_BTA_HH_OPEN_CMPL_EVT_803932e0;
  case 0x170c:
    return s_BTA_HH_API_ENABLE_EVT_803931b0;
  case 0x170d:
    return s_BTA_HH_API_DISABLE_EVT_80393198;
  case 0x170e:
    return s_BTA_HH_API_GET_ACL_Q_EVT_803932f8;
  case 0x170f:
    return s_BTA_HH_DISC_CMPL_EVT_80393294;
  default:
    return s_unknown_HID_Host_event_code_80393314;
  }
}



// ===== 80292dc4 FUN_80292dc4 =====

void FUN_80292dc4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char *pcVar1;
  int iVar2;
  uint in_r7;
  uint in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  uint uVar3;
  int iVar4;
  undefined8 extraout_f1;
  undefined8 uVar5;
  undefined4 in_stack_ffffffe8;
  
  pcVar1 = (char *)FUN_80255a0c();
  uVar3 = 0;
  uVar5 = extraout_f1;
  do {
    iVar4 = (uVar3 & 0xff) * 0x20;
    iVar2 = FUN_8028d2d8(pcVar1,&DAT_8053d740 + iVar4);
    if ((iVar2 == 0) && (iVar2 = FUN_8028d2d8(pcVar1,&DAT_80577d30), iVar2 != 0)) {
      if (4 < DAT_80571b80) {
        FUN_8028cc84(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x504,
                     s_found_kdev_cb__d__hid_handle_____80393370,uVar3 & 0xff,
                     (uint)(byte)(&DAT_8053d74e)[iVar4],in_r7,in_r8,in_r9,in_r10,in_stack_ffffffe8);
      }
      goto LAB_80292ee8;
    }
    if (4 < DAT_80571b80) {
      in_r7 = (uint)(byte)(&DAT_8053d74e)[iVar4];
      in_r8 = (uint)(byte)(&DAT_8053d754)[iVar4];
      uVar5 = FUN_8028ccb4(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x504,
                           s_in_use_____d__kdev__d__hid_handl_80393394,
                           (uint)(byte)(&DAT_8053d750)[iVar4],uVar3 & 0xff,in_r7,in_r8,in_r9,in_r10,
                           in_stack_ffffffe8);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x10);
  uVar3 = 0;
  iVar2 = 0x10;
  do {
    iVar4 = (uVar3 & 0xff) * 0x20;
    if ((&DAT_8053d750)[iVar4] == '\0') {
      uVar5 = FUN_8028d2a4(&DAT_8053d740 + iVar4,pcVar1);
      break;
    }
    uVar3 = uVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (4 < DAT_80571b80) {
    FUN_8028cc84(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x504,
                 s_bta_hh_find_cb___index____d_whil_803933c8,uVar3 & 0xff,0x10,in_r7,in_r8,in_r9,
                 in_r10,in_stack_ffffffe8);
  }
LAB_80292ee8:
  FUN_80255a58();
  return;
}



// ===== 80292f00 FUN_80292f00 =====

void FUN_80292f00(int param_1)

{
  undefined1 uVar1;
  
  if (*(byte *)(param_1 + 0x16) != 0xff) {
    (&DAT_8053d93c)[*(byte *)(param_1 + 0x16)] = 0x10;
  }
  uVar1 = *(undefined1 *)(param_1 + 0x12);
  FUN_8028d9f0((int *)(param_1 + 4));
  FUN_8000443c(param_1,0,0x20);
  *(undefined1 *)(param_1 + 0x12) = uVar1;
  *(undefined1 *)(param_1 + 0x1c) = 1;
  *(undefined1 *)(param_1 + 0x16) = 0xff;
  return;
}



// ===== 80292f80 FUN_80292f80 =====

void FUN_80292f80(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,ushort param_11,ushort *param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  ushort *puVar1;
  int *piVar2;
  undefined1 extraout_r4;
  undefined8 extraout_f1;
  undefined4 in_stack_ffffffe8;
  
  puVar1 = (ushort *)FUN_80255a08();
  if (4 < DAT_80571b80) {
    FUN_8028cc6c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x504,
                 s_subclass___0x_2x_803933f4,param_13,param_12,param_13,param_14,param_15,param_16,
                 in_stack_ffffffe8);
  }
  *(undefined1 *)(puVar1 + 0xb) = extraout_r4;
  *(undefined1 *)(puVar1 + 0xc) = 1;
  puVar1[7] = param_11;
  *(char *)((int)puVar1 + 0x13) = (char)param_13;
  *(char *)((int)puVar1 + 0x15) = (char)param_14;
  if (param_12 != (ushort *)0x0) {
    FUN_8028d9f0((int *)(puVar1 + 2));
    if (*param_12 != 0) {
      piVar2 = FUN_8028a0d4((uint)*param_12);
      *(int **)(puVar1 + 2) = piVar2;
      if (piVar2 != (int *)0x0) {
        *puVar1 = *param_12;
        FUN_80004338((uint)piVar2,*(uint *)(param_12 + 2),(uint)*param_12);
      }
    }
  }
  FUN_80255a54();
  return;
}



// ===== 8029303c FUN_8029303c =====

undefined4 FUN_8029303c(int param_1,uint param_2)

{
  byte bVar1;
  
  bVar1 = 0;
  while( true ) {
    if (*DAT_80570e00 <= bVar1) {
      return 0;
    }
    if ((param_2 >> 2 & 0x3f) == (uint)*(byte *)(*(int *)(DAT_80570e00 + 4) + (uint)bVar1 * 2))
    break;
    bVar1 = bVar1 + 1;
  }
  *(undefined1 *)(param_1 + 0x15) =
       *(undefined1 *)(*(int *)(DAT_80570e00 + 4) + (uint)bVar1 * 2 + 1);
  return 1;
}



// ===== 80293090 FUN_80293090 =====

void FUN_80293090(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,uint param_12,uint param_13,
                 uint param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  undefined4 in_stack_ffffffe8;
  
  if (4 < DAT_80571b80) {
    param_1 = FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x504,
                           s_bta_hh_trace_dev_db___Device_DB_l_80393554,param_11,param_12,param_13,
                           param_14,param_15,param_16,in_stack_ffffffe8);
  }
  uVar2 = 0;
  do {
    if (4 < DAT_80571b80) {
      iVar1 = (uVar2 & 0xff) * 0x20;
      param_11 = uVar2 & 0xff;
      param_12 = (uint)(byte)(&DAT_8053d750)[iVar1];
      param_13 = (uint)(byte)(&DAT_8053d74e)[iVar1];
      param_1 = FUN_8028cc9c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x504,
                             s_kdev__d__in_use__d__handle__d__80393590,param_11,param_12,param_13,
                             param_14,param_15,param_16,in_stack_ffffffe8);
    }
    if (4 < DAT_80571b80) {
      iVar1 = (uVar2 & 0xff) * 0x20;
      param_11 = (uint)(ushort)(&DAT_8053d746)[(uVar2 & 0xff) * 0x10];
      param_12 = (uint)(byte)(&DAT_8053d754)[iVar1];
      param_13 = (uint)(byte)(&DAT_8053d74b)[iVar1];
      param_14 = (uint)(byte)(&DAT_8053d74a)[iVar1];
      param_1 = FUN_8028ccb4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x504,
                             s_attr_mask__04x__state___d__sub_c_803935b4,param_11,param_12,param_13,
                             param_14,param_15,param_16,in_stack_ffffffe8);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x10);
  if (4 < DAT_80571b80) {
    FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x504,
                 s__________________________________803935f0,param_11,param_12,param_13,param_14,
                 param_15,param_16,in_stack_ffffffe8);
  }
  return;
}



// ===== 80293170 FUN_80293170 =====

void FUN_80293170(void)

{
  DAT_8053de1e = 32000;
  DAT_80540117 = 0xff;
  return;
}



// ===== 8029318c FUN_8029318c =====

undefined4 FUN_8029318c(uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (((((DAT_8053daa5 == '\0') || (DAT_8053d98c != param_1)) &&
       ((uVar1 = 1, DAT_8053dbc1 == '\0' || (DAT_8053daa8 != param_1)))) &&
      ((uVar1 = 2, DAT_8053dcdd == '\0' || (DAT_8053dbc4 != param_1)))) &&
     ((uVar1 = 3, DAT_8053ddf9 == '\0' || (DAT_8053dce0 != param_1)))) {
    uVar1 = 4;
  }
  return uVar1;
}



// ===== 80293210 FUN_80293210 =====

void FUN_80293210(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,uint param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  ushort uVar1;
  byte *pbVar2;
  int iVar3;
  undefined *puVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined *puVar9;
  ushort *puVar10;
  ushort *puVar11;
  uint uVar12;
  undefined8 extraout_f1;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 in_stack_ffffffd8;
  
  uVar14 = FUN_80255a04();
  pbVar2 = (byte *)((ulonglong)uVar14 >> 0x20);
  puVar9 = &DAT_8053d958;
  puVar10 = &DAT_8053d98c;
  uVar12 = 0;
  uVar8 = param_13;
  uVar13 = extraout_f1;
  do {
    if ((*(char *)((int)puVar10 + 0x119) != '\0') &&
       (iVar3 = FUN_802592d8((int)(puVar10 + 4),(int)pbVar2,6), iVar3 == 0)) goto LAB_80293284;
    uVar12 = uVar12 + 1;
    puVar10 = puVar10 + 0x8e;
  } while (uVar12 < 4);
  puVar10 = (ushort *)0x0;
LAB_80293284:
  if (puVar10 == (ushort *)0x0) {
    uVar12 = 0;
    puVar10 = &DAT_8053d98c;
    iVar3 = 4;
    do {
      if (*(char *)((int)puVar10 + 0x119) == '\0') {
        *(undefined1 *)((int)puVar10 + 0x119) = 1;
        *puVar10 = (ushort)param_12;
        *(char *)(puVar10 + 0x8d) = (char)param_13;
        puVar10[2] = 0;
        FUN_80298eec(uVar12 & 0xff);
        FUN_80004338((uint)(puVar10 + 4),(uint)pbVar2,6);
        if ((uint)uVar14 != 0) {
          FUN_80004338((uint)(puVar10 + 7),(uint)uVar14,3);
        }
        if (param_11 != 0) {
          FUN_80004338((int)puVar10 + 0x11,param_11,0xf8);
        }
        FUN_802a0870((uint)*puVar10);
        FUN_802a07f4((uint)*puVar10);
        puVar4 = FUN_802952a8(param_12);
        if (puVar4 == (undefined *)0x0) goto LAB_802934f4;
        uVar12 = 0;
        iVar3 = 8;
        goto LAB_8029338c;
      }
      uVar12 = uVar12 + 1;
      puVar10 = puVar10 + 0x8e;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  else {
    *puVar10 = (ushort)param_12;
    *(char *)(puVar10 + 0x8d) = (char)param_13;
    if (3 < DAT_80540118) {
      FUN_8028cce4(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                   s_Duplicate_btm_acl_created__RemBd_80393630,(uint)*pbVar2,(uint)pbVar2[1],
                   (uint)pbVar2[2],(uint)pbVar2[3],(uint)pbVar2[4],(uint)pbVar2[5],in_stack_ffffffd8
                  );
    }
  }
  goto LAB_8029350c;
  while( true ) {
    uVar12 = uVar12 + 1;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) break;
LAB_8029338c:
    if (puVar4[(uVar12 & 0xff) + 0x77] != '\0') {
      uVar13 = FUN_80004338((uint)(puVar10 + 0x88),(uint)(puVar4 + 0x77),8);
      uVar7 = (uint)DAT_8053dfac;
      uVar6 = uVar7 & 0xcc18;
      if (2 < DAT_8053df8e) {
        uVar6 = uVar7 & 0xff1e;
      }
      if (3 < DAT_80540118) {
        uVar7 = uVar6;
        uVar13 = FUN_8028cc6c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003
                              ,s_SetPacketType_Mask__>_0x_04x_80393670,uVar6,uVar12,uVar8,puVar9,
                              param_15,param_16,in_stack_ffffffd8);
      }
      bVar5 = FUN_802a0468((uint)*puVar10,uVar6);
      if (bVar5) {
        puVar10[1] = (ushort)uVar6;
      }
      if (DAT_8053de1c != 0) {
        FUN_802939d8(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (int)(puVar10 + 4),(ushort *)&DAT_8053de1c,uVar7,uVar12,uVar8,puVar9,param_15,
                     param_16);
      }
      uVar1 = DAT_8053de1e;
      uVar7 = 0;
      uVar12 = (uint)DAT_8053de1e;
      puVar11 = &DAT_8053d98c;
      goto LAB_80293458;
    }
  }
LAB_802934f4:
  FUN_802a0778((uint)*puVar10);
  goto LAB_8029350c;
  while( true ) {
    uVar7 = uVar7 + 1;
    puVar11 = puVar11 + 0x8e;
    if (3 < uVar7) break;
LAB_80293458:
    if ((*(char *)((int)puVar11 + 0x119) != '\0') &&
       (iVar3 = FUN_802592d8((int)(puVar11 + 4),(int)(puVar10 + 4),6), iVar3 == 0))
    goto LAB_80293494;
  }
  puVar11 = (ushort *)0x0;
LAB_80293494:
  if ((puVar11 != (ushort *)0x0) && (puVar11[0x87] = uVar1, *(char *)(puVar11 + 0x8d) == '\0')) {
    FUN_802a1968((uint)*puVar11,uVar12);
  }
  if (DAT_8053de20 != (code *)0x0) {
    (*DAT_8053de20)(puVar10 + 4,puVar10 + 7,(int)puVar10 + 0x11,puVar10 + 0x88,1);
  }
LAB_8029350c:
  FUN_80255a50();
  return;
}



// ===== 80293524 FUN_80293524 =====

void FUN_80293524(int param_1)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  puVar2 = &DAT_8053d98c;
  do {
    if ((*(char *)((int)puVar2 + 0x119) != '\0') &&
       (iVar1 = FUN_802592d8((int)(puVar2 + 4),param_1,6), iVar1 == 0)) goto LAB_8029358c;
    uVar3 = uVar3 + 1;
    puVar2 = puVar2 + 0x8e;
  } while (uVar3 < 4);
  puVar2 = (undefined2 *)0x0;
LAB_8029358c:
  if ((puVar2 != (undefined2 *)0x0) &&
     (*(undefined1 *)((int)puVar2 + 0x119) = 0, DAT_8053de20 != (code *)0x0)) {
    (*DAT_8053de20)(param_1,0,0,0,0);
  }
  return;
}



// ===== 802935e8 FUN_802935e8 =====

void FUN_802935e8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  uint uVar1;
  ushort *puVar2;
  
  puVar2 = &DAT_8053d98c;
  uVar1 = 0;
  do {
    if (*(char *)((int)puVar2 + 0x119) != '\0') {
      FUN_802a7a5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)*puVar2,
                   '\x03',param_11,param_12,param_13,param_14,param_15,param_16);
    }
    uVar1 = uVar1 + 1;
    puVar2 = puVar2 + 0x8e;
  } while (uVar1 < 4);
  return;
}



// ===== 8029364c FUN_8029364c =====

void FUN_8029364c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined1 *puVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined *puVar6;
  uint uVar7;
  ushort *puVar8;
  undefined8 extraout_f1;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auStackY_2c [4];
  undefined4 in_stack_ffffffd8;
  ushort auStack_24 [4];
  undefined1 local_1c;
  
  uVar10 = FUN_80255a0c();
  puVar1 = (undefined1 *)((ulonglong)uVar10 >> 0x20);
  puVar6 = &DAT_8053d958;
  if ((DAT_8053df98 & 0x20) != 0) {
    puVar8 = &DAT_8053d98c;
    uVar7 = 0;
    uVar5 = param_11;
    uVar9 = extraout_f1;
    do {
      if (*(char *)((int)puVar8 + 0x119) != '\0') {
        uVar5 = 6;
        iVar2 = FUN_802592d8((int)(puVar8 + 4),(int)puVar1,6);
        if (iVar2 == 0) goto LAB_802936cc;
      }
      uVar7 = uVar7 + 1;
      puVar8 = puVar8 + 0x8e;
    } while (uVar7 < 4);
    puVar8 = (ushort *)0x0;
LAB_802936cc:
    if (((puVar8 != (ushort *)0x0) && ((uint)*(byte *)(puVar8 + 0x8d) != (uint)uVar10)) &&
       (uVar7 = FUN_8029a574((int)puVar1), (uVar7 & 0xff) != 1)) {
      if (*(char *)((int)puVar8 + 0x11b) == '\0') {
        FUN_8000443c(-0x7fac2084,0,8);
        cVar3 = (char)((uint)in_stack_ffffffd8 >> 0x18);
        uVar7 = FUN_80298dbc((int)(puVar8 + 4),auStackY_2c + 4);
        if ((uVar7 & 0xff) == 0) {
          if ((byte)(cVar3 - 2U) < 2) {
            local_1c = 0;
            cVar3 = FUN_80298bec(0x80,puVar8 + 4,auStack_24);
            if (cVar3 != '\x01') goto LAB_80293850;
            *(undefined1 *)((int)puVar8 + 0x11b) = 1;
          }
          else {
            puVar6 = FUN_80295360((int)puVar1);
            if ((puVar6 == (undefined *)0x0) || ((puVar6[0x76] & 4) == 0)) {
              bVar4 = FUN_802a0e6c(puVar1,(char)uVar10);
              if (!bVar4) goto LAB_80293850;
              *(undefined1 *)((int)puVar8 + 0x11b) = 5;
            }
            else {
              bVar4 = FUN_802a0574((uint)*puVar8,0);
              if (!bVar4) goto LAB_80293850;
              *(undefined1 *)((int)puVar8 + 0x11b) = 2;
            }
          }
          FUN_80004338(0x8053df7e,(uint)puVar1,6);
          DAT_8053df7d = (char)uVar10;
          DAT_8053df84 = param_11;
        }
      }
      else if (4 < DAT_80540118) {
        FUN_8028cc54(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0004,
                     s_Role_change_request_declined_sin_80393690,uVar5,puVar6,param_13,param_14,
                     param_15,param_16,in_stack_ffffffd8);
      }
    }
  }
LAB_80293850:
  FUN_80255a58();
  return;
}



// ===== 80293868 FUN_80293868 =====

void FUN_80293868(uint param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (((((DAT_8053daa5 == '\0') || (DAT_8053d98c != param_1)) &&
       ((uVar3 = 1, DAT_8053dbc1 == '\0' || (DAT_8053daa8 != param_1)))) &&
      ((uVar3 = 2, DAT_8053dcdd == '\0' || (DAT_8053dbc4 != param_1)))) &&
     ((uVar3 = 3, DAT_8053ddf9 == '\0' || (DAT_8053dce0 != param_1)))) {
    uVar3 = 4;
  }
  if (uVar3 < 4) {
    iVar1 = uVar3 * 0x11c;
    if ((&DAT_8053daa7)[iVar1] == '\x02') {
      if (param_3 == 0) {
        (&DAT_8053daa7)[iVar1] = 3;
      }
      else {
        (&DAT_8053daa7)[iVar1] = 0;
      }
      uVar3 = countLeadingZeros((uint)(byte)(&DAT_8053daa6)[iVar1]);
      bVar2 = FUN_802a0e6c(&DAT_8053d994 + iVar1,(char)(uVar3 >> 5));
      if (!bVar2) {
        (&DAT_8053daa7)[iVar1] = 0;
        if (DAT_8053df84 != (code *)0x0) {
          (*DAT_8053df84)(&DAT_8053df7c);
          DAT_8053df84 = (code *)0x0;
        }
      }
    }
    else if ((&DAT_8053daa7)[iVar1] == '\x04') {
      (&DAT_8053daa7)[iVar1] = 0;
      if (DAT_8053df84 != (code *)0x0) {
        (*DAT_8053df84)(&DAT_8053df7c);
        DAT_8053df84 = (code *)0x0;
      }
    }
  }
  return;
}



// ===== 802939d8 FUN_802939d8 =====

undefined4
FUN_802939d8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            ushort *param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  ushort uVar1;
  byte *pbVar2;
  int iVar3;
  bool bVar5;
  undefined4 uVar4;
  uint uVar6;
  ushort *puVar7;
  undefined4 in_stack_ffffffe8;
  
  pbVar2 = FUN_802966a4();
  uVar1 = *param_10;
  if (uVar1 != 0) {
    if (((uVar1 & 1) != 0) && ((*pbVar2 & 0x20) == 0)) {
      *param_10 = (ushort)(uVar1 & 0xfffe);
      if (2 < DAT_80540118) {
        param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               0xd0002,s_BTM_SetLinkPolicy_switch_not_sup_803936ec,uVar1 & 0xfffe,
                               param_12,param_13,param_14,param_15,param_16,in_stack_ffffffe8);
      }
    }
    uVar1 = *param_10;
    if (((uVar1 & 2) != 0) && ((*pbVar2 & 0x40) == 0)) {
      *param_10 = uVar1 & 0xfffd;
      if (2 < DAT_80540118) {
        param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               0xd0002,s_BTM_SetLinkPolicy_hold_not_suppo_80393728,uVar1 & 0xfffd,
                               param_12,param_13,param_14,param_15,param_16,in_stack_ffffffe8);
      }
    }
    uVar1 = *param_10;
    if (((uVar1 & 4) != 0) && ((*pbVar2 & 0x80) == 0)) {
      *param_10 = uVar1 & 0xfffb;
      if (2 < DAT_80540118) {
        param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               0xd0002,s_BTM_SetLinkPolicy_sniff_not_supp_80393760,uVar1 & 0xfffb,
                               param_12,param_13,param_14,param_15,param_16,in_stack_ffffffe8);
      }
    }
    uVar1 = *param_10;
    if (((uVar1 & 8) != 0) && ((pbVar2[1] & 1) == 0)) {
      *param_10 = uVar1 & 0xfff7;
      if (2 < DAT_80540118) {
        FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0002,
                     s_BTM_SetLinkPolicy_park_not_suppo_803937a0,uVar1 & 0xfff7,param_12,param_13,
                     param_14,param_15,param_16,in_stack_ffffffe8);
      }
    }
  }
  uVar6 = 0;
  puVar7 = &DAT_8053d98c;
  do {
    if ((*(char *)((int)puVar7 + 0x119) != '\0') &&
       (iVar3 = FUN_802592d8((int)(puVar7 + 4),param_9,6), iVar3 == 0)) goto LAB_80293b7c;
    uVar6 = uVar6 + 1;
    puVar7 = puVar7 + 0x8e;
  } while (uVar6 < 4);
  puVar7 = (ushort *)0x0;
LAB_80293b7c:
  if (puVar7 == (ushort *)0x0) {
    uVar4 = 7;
  }
  else {
    bVar5 = FUN_802a0f1c((uint)*puVar7,(uint)*param_10);
    uVar4 = 3;
    if (bVar5) {
      uVar4 = 1;
    }
  }
  return uVar4;
}



// ===== 80293bc8 FUN_80293bc8 =====

void FUN_80293bc8(undefined2 param_1)

{
  DAT_8053de1c = param_1;
  return;
}



// ===== 80293bd8 FUN_80293bd8 =====

void FUN_80293bd8(char *param_1)

{
  code *pcVar1;
  short *psVar2;
  int iVar3;
  undefined1 local_28;
  char local_27;
  undefined1 auStack_26 [6];
  undefined2 local_20;
  
  pcVar1 = DAT_8053df1c;
  psVar2 = &DAT_8053d98c;
  FUN_8028d290((int *)&DAT_8053df04);
  DAT_8053df1c = (code *)0x0;
  if (pcVar1 != (code *)0x0) {
    local_27 = *param_1;
    if (local_27 == '\0') {
      local_28 = 0;
      local_20 = CONCAT11(param_1[4],param_1[3]);
      iVar3 = 4;
      do {
        if ((*(char *)((int)psVar2 + 0x119) != '\0') && (CONCAT11(param_1[2],param_1[1]) == *psVar2)
           ) {
          FUN_80004338((uint)auStack_26,(uint)(psVar2 + 4),6);
          break;
        }
        psVar2 = psVar2 + 0x8e;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    else {
      local_28 = 10;
    }
    (*pcVar1)(&local_28);
  }
  return;
}



// ===== 80293cdc FUN_80293cdc =====

void FUN_80293cdc(char *param_1)

{
  short *psVar1;
  int iVar2;
  
  psVar1 = &DAT_8053d98c;
  if (*param_1 != '\0') {
    return;
  }
  iVar2 = 4;
  while ((*(char *)((int)psVar1 + 0x119) == '\0' || (*psVar1 != CONCAT11(param_1[2],param_1[1])))) {
    psVar1 = psVar1 + 0x8e;
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      return;
    }
  }
  *(char *)(psVar1 + 0x8c) = param_1[3];
  psVar1[0x85] = CONCAT11(param_1[5],param_1[4]);
  psVar1[0x86] = CONCAT11(param_1[7],param_1[6]);
  return;
}



// ===== 80293d68 FUN_80293d68 =====

void FUN_80293d68(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 char *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  char cVar1;
  char cVar2;
  ushort uVar3;
  undefined *puVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  ushort *puVar8;
  ushort *puVar9;
  int iVar10;
  undefined4 in_stack_ffffffe8;
  
  puVar9 = &DAT_8053d98c;
  if (*param_9 != '\0') {
    return;
  }
  cVar1 = param_9[2];
  cVar2 = param_9[1];
  iVar10 = 4;
  while ((*(char *)((int)puVar9 + 0x119) == '\0' || ((uint)*puVar9 != (uint)CONCAT11(cVar1,cVar2))))
  {
    puVar9 = puVar9 + 0x8e;
    iVar10 = iVar10 + -1;
    if (iVar10 == 0) {
      return;
    }
  }
  *(char *)(puVar9 + 0x88) = param_9[3];
  *(char *)((int)puVar9 + 0x111) = param_9[4];
  *(char *)(puVar9 + 0x89) = param_9[5];
  *(char *)((int)puVar9 + 0x113) = param_9[6];
  *(char *)(puVar9 + 0x8a) = param_9[7];
  *(char *)((int)puVar9 + 0x115) = param_9[8];
  *(char *)(puVar9 + 0x8b) = param_9[9];
  *(char *)((int)puVar9 + 0x117) = param_9[10];
  puVar4 = FUN_802952a8((uint)CONCAT11(cVar1,cVar2));
  if (puVar4 != (undefined *)0x0) {
    param_1 = FUN_80004338((uint)(puVar4 + 0x77),(uint)(puVar9 + 0x88),8);
  }
  uVar7 = (uint)DAT_8053dfac;
  uVar6 = uVar7 & 0xcc18;
  if (2 < DAT_8053df8e) {
    uVar6 = uVar7 & 0xff1e;
  }
  if (3 < DAT_80540118) {
    uVar7 = uVar6;
    param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                           s_SetPacketType_Mask__>_0x_04x_80393670,uVar6,param_12,param_13,param_14,
                           param_15,param_16,in_stack_ffffffe8);
  }
  bVar5 = FUN_802a0468((uint)*puVar9,uVar6);
  if (bVar5) {
    puVar9[1] = (ushort)uVar6;
  }
  if (DAT_8053de1c != 0) {
    FUN_802939d8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)(puVar9 + 4),
                 (ushort *)&DAT_8053de1c,uVar7,param_12,param_13,param_14,param_15,param_16);
  }
  uVar3 = DAT_8053de1e;
  uVar6 = 0;
  uVar7 = (uint)DAT_8053de1e;
  puVar8 = &DAT_8053d98c;
  do {
    if ((*(char *)((int)puVar8 + 0x119) != '\0') &&
       (iVar10 = FUN_802592d8((int)(puVar8 + 4),(int)(puVar9 + 4),6), iVar10 == 0))
    goto LAB_80293f14;
    uVar6 = uVar6 + 1;
    puVar8 = puVar8 + 0x8e;
  } while (uVar6 < 4);
  puVar8 = (ushort *)0x0;
LAB_80293f14:
  if ((puVar8 != (ushort *)0x0) && (puVar8[0x87] = uVar3, *(char *)(puVar8 + 0x8d) == '\0')) {
    FUN_802a1968((uint)*puVar8,uVar7);
  }
  if (DAT_8053de20 != (code *)0x0) {
    (*DAT_8053de20)(puVar9 + 4,puVar9 + 7,(int)puVar9 + 0x11,puVar9 + 0x88,1);
  }
  return;
}



// ===== 80293f94 FUN_80293f94 =====

void FUN_80293f94(undefined2 param_1)

{
  DAT_8053de1e = param_1;
  return;
}



// ===== 80293fa4 FUN_80293fa4 =====

bool FUN_80293fa4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 byte *param_9)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined4 in_stack_ffffffe8;
  
  if (2 < DAT_80540118) {
    FUN_8028cce4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0002,
                 s_BTM_ReadClockOffset__RemBdAddr____80393810,(uint)*param_9,(uint)param_9[1],
                 (uint)param_9[2],(uint)param_9[3],(uint)param_9[4],(uint)param_9[5],
                 in_stack_ffffffe8);
  }
  uVar3 = 0;
  puVar2 = &DAT_8053d98c;
  do {
    if ((*(char *)((int)puVar2 + 0x119) != '\0') &&
       (iVar1 = FUN_802592d8((int)(puVar2 + 4),(int)param_9,6), iVar1 == 0)) goto LAB_8029404c;
    uVar3 = uVar3 + 1;
    puVar2 = puVar2 + 0x8e;
  } while (uVar3 < 4);
  puVar2 = (undefined2 *)0x0;
LAB_8029404c:
  return puVar2 != (undefined2 *)0x0;
}



// ===== 8029407c FUN_8029407c =====

char FUN_8029407c(void)

{
  char cVar1;
  
  cVar1 = DAT_8053daa5 != '\0';
  if (DAT_8053dbc1 != '\0') {
    cVar1 = cVar1 + '\x01';
  }
  if (DAT_8053dcdd != '\0') {
    cVar1 = cVar1 + '\x01';
  }
  if (DAT_8053ddf9 == '\0') {
    return cVar1;
  }
  return cVar1 + '\x01';
}



// ===== 802940d8 FUN_802940d8 =====

undefined1 FUN_802940d8(void)

{
  return DAT_80540117;
}



// ===== 802940e8 FUN_802940e8 =====

undefined2 FUN_802940e8(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  uint uVar4;
  
  uVar4 = 0;
  puVar3 = &DAT_8053d98c;
  do {
    if ((*(char *)((int)puVar3 + 0x119) != '\0') &&
       (iVar1 = FUN_802592d8((int)(puVar3 + 4),param_1,6), iVar1 == 0)) goto LAB_80294150;
    uVar4 = uVar4 + 1;
    puVar3 = puVar3 + 0x8e;
  } while (uVar4 < 4);
  puVar3 = (undefined2 *)0x0;
LAB_80294150:
  if (puVar3 == (undefined2 *)0x0) {
    uVar2 = 0xffff;
  }
  else {
    uVar2 = *puVar3;
  }
  return uVar2;
}



// ===== 80294184 FUN_80294184 =====

void FUN_80294184(uint param_1,undefined2 param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (((((DAT_8053daa5 == '\0') || (DAT_8053d98c != param_1)) &&
       ((uVar1 = 1, DAT_8053dbc1 == '\0' || (DAT_8053daa8 != param_1)))) &&
      ((uVar1 = 2, DAT_8053dcdd == '\0' || (DAT_8053dbc4 != param_1)))) &&
     ((uVar1 = 3, DAT_8053ddf9 == '\0' || (DAT_8053dce0 != param_1)))) {
    uVar1 = 4;
  }
  if (uVar1 < 4) {
    (&DAT_8053d992)[uVar1 * 0x8e] = param_2;
    return;
  }
  return;
}



// ===== 80294220 FUN_80294220 =====

void FUN_80294220(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,byte param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  ushort uVar1;
  int iVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  ushort *puVar6;
  ushort *puVar7;
  uint uVar8;
  undefined8 extraout_f1;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 in_stack_ffffffd8;
  
  uVar10 = FUN_80255a04();
  puVar4 = (undefined *)uVar10;
  if (puVar4 == (undefined *)0x0) {
    puVar5 = &DAT_8054010c;
  }
  else {
    puVar5 = puVar4;
  }
  uVar8 = 0;
  puVar7 = &DAT_8053d98c;
  uVar9 = extraout_f1;
  do {
    if ((*(char *)((int)puVar7 + 0x119) != '\0') &&
       (iVar2 = FUN_802592d8((int)(puVar7 + 4),(int)puVar5,6), iVar2 == 0)) goto LAB_802942a8;
    uVar8 = uVar8 + 1;
    puVar7 = puVar7 + 0x8e;
  } while (uVar8 < 4);
  puVar7 = (ushort *)0x0;
LAB_802942a8:
  if (puVar7 != (ushort *)0x0) {
    DAT_8053df7c = (byte)((ulonglong)uVar10 >> 0x20);
    if ((int)((ulonglong)uVar10 >> 0x20) == 0) {
      DAT_8053df7d = param_11;
      uVar9 = FUN_80004338(0x8053df7e,(uint)puVar5,6);
      *(byte *)(puVar7 + 0x8d) = param_11;
    }
    if (puVar4 != (undefined *)0x0) {
      uVar1 = puVar7[0x87];
      uVar8 = 0;
      puVar6 = &DAT_8053d98c;
      do {
        if ((*(char *)((int)puVar6 + 0x119) != '\0') &&
           (iVar2 = FUN_802592d8((int)(puVar6 + 4),(int)(puVar7 + 4),6), iVar2 == 0))
        goto LAB_80294338;
        uVar8 = uVar8 + 1;
        puVar6 = puVar6 + 0x8e;
      } while (uVar8 < 4);
      puVar6 = (ushort *)0x0;
LAB_80294338:
      if ((puVar6 != (ushort *)0x0) && (puVar6[0x87] = uVar1, *(char *)(puVar6 + 0x8d) == '\0')) {
        FUN_802a1968((uint)*puVar6,(uint)uVar1);
      }
    }
    if ((*(char *)((int)puVar7 + 0x11b) == '\x03') && (bVar3 = FUN_802a0574((uint)*puVar7,1), bVar3)
       ) {
      *(undefined1 *)((int)puVar7 + 0x11b) = 4;
    }
    else {
      if ((puVar7 != (ushort *)0x0) && (*(char *)((int)puVar7 + 0x11b) == '\x05')) {
        *(undefined1 *)((int)puVar7 + 0x11b) = 0;
      }
      if (DAT_8053df84 != (code *)0x0) {
        uVar9 = (*DAT_8053df84)(&DAT_8053df7c);
        DAT_8053df84 = (code *)0x0;
      }
      if (3 < DAT_80540118) {
        FUN_8028cc84(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                     s_Role_Switch_Event__new_role_0x_0_8039384c,(uint)DAT_8053df7d,
                     (uint)DAT_8053df7c,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
      }
    }
  }
  FUN_80255a50();
  return;
}



// ===== 80294414 FUN_80294414 =====

void FUN_80294414(int param_1)

{
  bool bVar1;
  code *pcVar2;
  undefined1 local_18 [8];
  undefined2 local_10;
  
  pcVar2 = DAT_8053df1c;
  if (*(int *)(param_1 + 0x10) == 4) {
    local_18[0] = 10;
    bVar1 = DAT_8053df1c != (code *)0x0;
    local_10 = 0;
    DAT_8053df1c = (code *)0x0;
    if (bVar1) {
      (*pcVar2)(local_18);
    }
  }
  return;
}



// ===== 80294470 FUN_80294470 =====

void FUN_80294470(void)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  uint uVar4;
  
  iVar1 = FUN_80255a0c();
  uVar4 = 0;
  puVar3 = &DAT_8053d98c;
  do {
    if ((*(char *)((int)puVar3 + 0x119) != '\0') &&
       (iVar2 = FUN_802592d8((int)(puVar3 + 4),iVar1,6), iVar2 == 0)) goto LAB_802944d4;
    uVar4 = uVar4 + 1;
    puVar3 = puVar3 + 0x8e;
  } while (uVar4 < 4);
  puVar3 = (undefined2 *)0x0;
LAB_802944d4:
  if (puVar3 == (undefined2 *)0x0) {
    FUN_802592d8(-0x7fac2078,iVar1,6);
  }
  FUN_80255a58();
  return;
}



// ===== 80294610 FUN_80294610 =====

undefined4 FUN_80294610(int param_1)

{
  if (param_1 == 0) {
    DAT_8053de20 = 0;
  }
  else {
    if (DAT_8053de20 != 0) {
      return 2;
    }
    DAT_8053de20 = param_1;
  }
  return 0;
}



// ===== 80294654 FUN_80294654 =====

void FUN_80294654(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined1 *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined1 auStackY_3c [4];
  undefined4 in_stack_ffffffc8;
  
  FUN_80255a0c();
  pcVar1 = DAT_8053df70;
  uVar2 = FUN_8028d290((int *)&DAT_8053df58);
  DAT_8053df70 = (code *)0x0;
  if (pcVar1 != (code *)0x0) {
    if (param_11 != (undefined1 *)0x0) {
      in_stack_ffffffc8 = CONCAT13(*param_11,CONCAT12(param_11[1],(short)in_stack_ffffffc8));
    }
    if (4 < DAT_80540118) {
      FUN_8028cc6c(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0004,
                   s_BTM__p_flow_>delay_variation__0x_803938b4,*(undefined4 *)(param_11 + 0x14),
                   param_12,param_13,param_14,param_15,param_16,in_stack_ffffffc8);
    }
    (*pcVar1)(auStackY_3c + 4);
  }
  FUN_80255a58();
  return;
}



// ===== 8029472c FUN_8029472c =====

undefined4
FUN_8029472c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            byte *param_9,int param_10)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  ushort *puVar4;
  uint uVar5;
  undefined4 in_stack_ffffffe8;
  
  if (2 < DAT_80540118) {
    FUN_8028cce4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0002,
                 s_BTM_ReadRSSI__RemBdAddr___02x_02_803938dc,(uint)*param_9,(uint)param_9[1],
                 (uint)param_9[2],(uint)param_9[3],(uint)param_9[4],(uint)param_9[5],
                 in_stack_ffffffe8);
  }
  if (DAT_8053df38 == 0) {
    puVar4 = &DAT_8053d98c;
    uVar5 = 0;
    do {
      if ((*(char *)((int)puVar4 + 0x119) != '\0') &&
         (iVar2 = FUN_802592d8((int)(puVar4 + 4),(int)param_9,6), iVar2 == 0)) goto LAB_802947f0;
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 0x8e;
    } while (uVar5 < 4);
    puVar4 = (ushort *)0x0;
LAB_802947f0:
    if (puVar4 == (ushort *)0x0) {
      uVar1 = 7;
    }
    else {
      FUN_8028d220((int *)&DAT_8053df20,9,3);
      DAT_8053df38 = param_10;
      bVar3 = FUN_802a1c2c((uint)*puVar4);
      if (bVar3) {
        uVar1 = 1;
      }
      else {
        DAT_8053df38 = 0;
        FUN_8028d290((int *)&DAT_8053df20);
        uVar1 = 3;
      }
    }
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}



// ===== 80294868 FUN_80294868 =====

undefined4
FUN_80294868(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            byte *param_9,int param_10)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  ushort *puVar4;
  uint uVar5;
  undefined4 in_stack_ffffffe8;
  
  if (2 < DAT_80540118) {
    FUN_8028cce4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0002,
                 s_BTM_ReadLinkQuality__RemBdAddr____80393910,(uint)*param_9,(uint)param_9[1],
                 (uint)param_9[2],(uint)param_9[3],(uint)param_9[4],(uint)param_9[5],
                 in_stack_ffffffe8);
  }
  if (DAT_8053df54 == 0) {
    puVar4 = &DAT_8053d98c;
    uVar5 = 0;
    do {
      if ((*(char *)((int)puVar4 + 0x119) != '\0') &&
         (iVar2 = FUN_802592d8((int)(puVar4 + 4),(int)param_9,6), iVar2 == 0)) goto LAB_8029492c;
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 0x8e;
    } while (uVar5 < 4);
    puVar4 = (ushort *)0x0;
LAB_8029492c:
    if (puVar4 == (ushort *)0x0) {
      uVar1 = 7;
    }
    else {
      FUN_8028d220((int *)&DAT_8053df3c,9,3);
      DAT_8053df54 = param_10;
      bVar3 = FUN_802a1bb0((uint)*puVar4);
      if (bVar3) {
        uVar1 = 1;
      }
      else {
        FUN_8028d290((int *)&DAT_8053df3c);
        uVar1 = 3;
        DAT_8053df54 = 0;
      }
    }
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}



// ===== 802949a4 FUN_802949a4 =====

void FUN_802949a4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 char *param_9)

{
  char cVar1;
  char cVar2;
  code *pcVar3;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  short *psVar4;
  int iVar5;
  undefined8 uVar6;
  undefined1 auStackY_2c [4];
  undefined1 in_stack_ffffffdb;
  undefined1 auStack_22 [18];
  
  pcVar3 = DAT_8053df38;
  psVar4 = &DAT_8053d98c;
  uVar6 = FUN_8028d290((int *)&DAT_8053df20);
  DAT_8053df38 = (code *)0x0;
  if (pcVar3 != (code *)0x0) {
    if (*param_9 == '\0') {
      cVar1 = param_9[2];
      cVar2 = param_9[1];
      if (3 < DAT_80540118) {
        FUN_8028cc84(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                     s_BTM_RSSI_Complete__rssi__d__hci_s_8039394c,(int)param_9[3],0,in_r7,in_r8,
                     in_r9,in_r10,(uint)CONCAT11(param_9[3],in_stack_ffffffdb));
      }
      iVar5 = 4;
      do {
        if ((*(char *)((int)psVar4 + 0x119) != '\0') && (CONCAT11(cVar1,cVar2) == *psVar4)) {
          FUN_80004338((uint)(auStack_22 + -3),(uint)(psVar4 + 4),6);
          break;
        }
        psVar4 = psVar4 + 0x8e;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    (*pcVar3)(auStackY_2c + 4);
  }
  return;
}



// ===== 80294ac0 FUN_80294ac0 =====

void FUN_80294ac0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 char *param_9)

{
  char cVar1;
  char cVar2;
  code *pcVar3;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  short *psVar4;
  int iVar5;
  undefined8 uVar6;
  undefined1 auStackY_2c [4];
  undefined1 in_stack_ffffffdb;
  undefined1 auStack_22 [18];
  
  pcVar3 = DAT_8053df54;
  psVar4 = &DAT_8053d98c;
  uVar6 = FUN_8028d290((int *)&DAT_8053df20);
  DAT_8053df54 = (code *)0x0;
  if (pcVar3 != (code *)0x0) {
    if (*param_9 == '\0') {
      cVar1 = param_9[2];
      cVar2 = param_9[1];
      if (3 < DAT_80540118) {
        FUN_8028cc84(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                     s_BTM_Link_Quality_Complete__Link_Q_8039397c,(uint)(byte)param_9[3],0,in_r7,
                     in_r8,in_r9,in_r10,(uint)CONCAT11(param_9[3],in_stack_ffffffdb));
      }
      iVar5 = 4;
      do {
        if ((*(char *)((int)psVar4 + 0x119) != '\0') && (CONCAT11(cVar1,cVar2) == *psVar4)) {
          FUN_80004338((uint)(auStack_22 + -3),(uint)(psVar4 + 4),6);
          break;
        }
        psVar4 = psVar4 + 0x8e;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    (*pcVar3)(auStackY_2c + 4);
  }
  return;
}



// ===== 80294bd8 FUN_80294bd8 =====

undefined4 FUN_80294bd8(int param_1)

{
  int iVar1;
  bool bVar3;
  undefined4 uVar2;
  ushort *puVar4;
  uint uVar5;
  
  uVar5 = 0;
  puVar4 = &DAT_8053d98c;
  do {
    if ((*(char *)((int)puVar4 + 0x119) != '\0') &&
       (iVar1 = FUN_802592d8((int)(puVar4 + 4),param_1,6), iVar1 == 0)) goto LAB_80294c40;
    uVar5 = uVar5 + 1;
    puVar4 = puVar4 + 0x8e;
  } while (uVar5 < 4);
  puVar4 = (ushort *)0x0;
LAB_80294c40:
  if (puVar4 == (ushort *)0x0) {
    uVar5 = 0xffff;
  }
  else {
    uVar5 = (uint)*puVar4;
  }
  bVar3 = FUN_8029fdd4(uVar5,0x13);
  if (bVar3) {
    uVar2 = 0;
  }
  else {
    uVar2 = 3;
  }
  return uVar2;
}



// ===== 80294c94 FUN_80294c94 =====

void FUN_80294c94(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  uint in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  ushort *puVar5;
  uint uVar6;
  undefined8 extraout_f1;
  undefined8 uVar7;
  undefined1 auStackY_3c [4];
  undefined4 in_stack_ffffffc8;
  ushort auStack_34 [4];
  undefined1 local_2c;
  
  iVar1 = FUN_80255a00();
  puVar5 = &DAT_8053d98c;
  if (iVar1 == 0) {
    uVar6 = 0;
    uVar7 = extraout_f1;
    do {
      if (((*(char *)((int)puVar5 + 0x119) != '\0') && (puVar5[2] != 0)) &&
         (uVar4 = FUN_80298dbc((int)(puVar5 + 4),auStackY_3c + 4), (uVar4 & 0xff) == 0)) {
        if ((char)((uint)in_stack_ffffffc8 >> 0x18) == '\x02') {
          if (4 < DAT_80540118) {
            FUN_8028cc6c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0004,
                         s_btm_last_SCO_removed__unsniffing_803939ec,(uint)*puVar5,in_r6,in_r7,in_r8
                         ,in_r9,in_r10,in_stack_ffffffc8);
          }
          local_2c = 0;
          uVar7 = FUN_80298bec(0x80,puVar5 + 4,auStack_34);
        }
        else {
          if (4 < DAT_80540118) {
            in_r6 = (uint)puVar5[1];
            uVar7 = FUN_8028cc84(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 0xd0004,s_btm_last_SCO_removed__hci_hdl_0x_80393a1c,(uint)*puVar5,
                                 in_r6,in_r7,in_r8,in_r9,in_r10,in_stack_ffffffc8);
          }
          uVar4 = (puVar5[2] & DAT_8053dfac) & 0xcc18;
          if (2 < DAT_8053df8e) {
            uVar4 = uVar4 | (puVar5[2] | DAT_8053dfac) & 0x3306;
          }
          if (3 < DAT_80540118) {
            uVar7 = FUN_8028cc6c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 0xd0003,s_SetPacketType_Mask__>_0x_04x_80393670,uVar4,in_r6,in_r7,
                                 in_r8,in_r9,in_r10,in_stack_ffffffc8);
          }
          bVar3 = FUN_802a0468((uint)*puVar5,uVar4);
          if (bVar3) {
            puVar5[1] = (ushort)uVar4;
          }
          puVar5[2] = 0;
        }
      }
      uVar6 = uVar6 + 1;
      puVar5 = puVar5 + 0x8e;
    } while (uVar6 < 4);
  }
  else {
    uVar6 = 0;
    uVar7 = extraout_f1;
    do {
      if (*(char *)((int)puVar5 + 0x119) != '\0') {
        if (4 < DAT_80540118) {
          uVar7 = FUN_8028cc6c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0004
                               ,s_btm_BEFORE_SCO_setting_to_1_slot_803939bc,(uint)*puVar5,in_r6,
                               in_r7,in_r8,in_r9,in_r10,in_stack_ffffffc8);
        }
        uVar4 = 0x18;
        puVar5[2] = puVar5[1];
        if (2 < DAT_8053df8e) {
          uVar4 = 0x3318;
        }
        uVar2 = uVar4 & DAT_8053dfac & 0xcc18;
        if (2 < DAT_8053df8e) {
          uVar2 = uVar2 | (uVar4 | DAT_8053dfac) & 0x3306;
        }
        if (3 < DAT_80540118) {
          uVar7 = FUN_8028cc6c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003
                               ,s_SetPacketType_Mask__>_0x_04x_80393670,uVar2,in_r6,in_r7,in_r8,
                               in_r9,in_r10,in_stack_ffffffc8);
        }
        bVar3 = FUN_802a0468((uint)*puVar5,uVar2);
        if (bVar3) {
          puVar5[1] = (ushort)uVar2;
        }
      }
      uVar6 = uVar6 + 1;
      puVar5 = puVar5 + 0x8e;
    } while (uVar6 < 4);
  }
  FUN_80255a4c();
  return;
}



// ===== 80294eb4 FUN_80294eb4 =====

void FUN_80294eb4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,char *param_11,uint param_12,
                 undefined4 *param_13,uint param_14)

{
  byte *pbVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 extraout_f1;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_80255a00();
  pbVar1 = (byte *)((ulonglong)uVar6 >> 0x20);
  puVar3 = &DAT_8053f888;
  iVar4 = 0;
  uVar5 = extraout_f1;
  do {
    if (((puVar3[0x76] & 0x80) != 0) &&
       (iVar2 = FUN_802592d8((int)(puVar3 + 0x1c),(int)pbVar1,6), iVar2 == 0)) goto LAB_80294f2c;
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 0x88;
  } while (iVar4 < 0x10);
  puVar3 = (undefined *)0x0;
LAB_80294f2c:
  if (puVar3 == (undefined *)0x0) {
    puVar3 = FUN_80295188(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pbVar1);
    if (puVar3 == (undefined *)0x0) goto LAB_80295024;
  }
  else {
    *(int *)(puVar3 + 0xc) = DAT_8053f2cc;
    DAT_8053f2cc = DAT_8053f2cc + 1;
  }
  if ((uint)uVar6 != 0) {
    FUN_80004338((uint)(puVar3 + 0x22),(uint)uVar6,3);
  }
  FUN_8000443c((int)(puVar3 + 0x35),0,0x41);
  if ((param_11 != (char *)0x0) && (*param_11 != '\0')) {
    puVar3[0x76] = puVar3[0x76] | 8;
    FUN_8025bdf4((int)(puVar3 + 0x35),(int)param_11,0x40);
  }
  if (param_12 == 0) {
    FUN_8000443c((int)(puVar3 + 0x77),0,8);
  }
  else {
    FUN_80004338((uint)(puVar3 + 0x77),param_12,8);
  }
  *(undefined4 *)(puVar3 + 0x10) = *param_13;
  *(undefined4 *)(puVar3 + 0x14) = param_13[1];
  if (param_14 != 0) {
    puVar3[0x76] = puVar3[0x76] | 0x10;
    FUN_80004338((uint)(puVar3 + 0x25),param_14,0x10);
  }
LAB_80295024:
  FUN_80255a4c();
  return;
}



// ===== 8029503c FUN_8029503c =====

bool FUN_8029503c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined1 *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  
  iVar3 = 0;
  puVar2 = &DAT_8053f888;
  do {
    if ((puVar2[0x76] & 0x80) != 0) {
      param_11 = 6;
      iVar1 = FUN_802592d8((int)(puVar2 + 0x1c),(int)param_9,6);
      if (iVar1 == 0) goto LAB_802950a4;
    }
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 0x88;
  } while (iVar3 < 0x10);
  puVar2 = (undefined *)0x0;
LAB_802950a4:
  if (puVar2 != (undefined *)0x0) {
    puVar2[0x76] = 0;
    FUN_80296b4c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,param_11,
                 param_12,param_13,param_14,param_15,param_16);
  }
  return puVar2 != (undefined *)0x0;
}



// ===== 802950e8 FUN_802950e8 =====

undefined * FUN_802950e8(int param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  
  iVar4 = 0;
  puVar3 = &DAT_8053f888;
  puVar2 = (undefined *)0x0;
  do {
    if (((puVar3[0x76] & 0x80) != 0) &&
       (iVar1 = FUN_802592d8((int)(puVar3 + 0x1c),param_1,6), iVar1 == 0)) goto LAB_80295158;
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 0x88;
  } while (iVar4 < 0x10);
  puVar3 = (undefined *)0x0;
LAB_80295158:
  if (puVar3 != (undefined *)0x0) {
    puVar2 = puVar3 + 0x35;
  }
  return puVar2;
}



// ===== 80295188 FUN_80295188 =====

undefined *
FUN_80295188(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            byte *param_9)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  
  puVar4 = &DAT_8053d958;
  puVar5 = (undefined *)0x0;
  iVar1 = 0;
  iVar6 = 0x10;
  do {
    if ((puVar4[0x1fa6] & 0x80) == 0) {
      puVar5 = &DAT_8053f888 + iVar1 * 0x88;
      break;
    }
    puVar4 = puVar4 + 0x88;
    iVar1 = iVar1 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  if (puVar5 == (undefined *)0x0) {
    puVar5 = FUN_802953e8();
  }
  FUN_8000443c((int)puVar5,0,0x88);
  puVar5[0x76] = 0x80;
  puVar5[0x85] = 0;
  puVar2 = FUN_80297a6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_80004338((uint)(puVar5 + 0x22),0x80540112,3);
  }
  else {
    FUN_80004338((uint)(puVar5 + 0x22),(uint)(puVar2 + 2),3);
  }
  FUN_80004338((uint)(puVar5 + 0x1c),(uint)param_9,6);
  uVar3 = FUN_802940e8((int)param_9);
  *(undefined2 *)(puVar5 + 0x18) = uVar3;
  *(int *)(puVar5 + 0xc) = DAT_8053f2cc;
  DAT_8053f2cc = DAT_8053f2cc + 1;
  return puVar5;
}



// ===== 802952a8 FUN_802952a8 =====

undefined * FUN_802952a8(uint param_1)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = &DAT_8053f888;
  iVar2 = 4;
  do {
    if ((puVar1[0x76] & 0x80) != 0) {
      if (*(ushort *)(puVar1 + 0x18) == param_1) {
        return puVar1;
      }
    }
    if ((puVar1[0xfe] & 0x80) != 0) {
      if (*(ushort *)(puVar1 + 0xa0) == param_1) {
        return puVar1 + 0x88;
      }
    }
    if ((puVar1[0x186] & 0x80) != 0) {
      if (*(ushort *)(puVar1 + 0x128) == param_1) {
        return puVar1 + 0x110;
      }
    }
    if ((puVar1[0x20e] & 0x80) != 0) {
      if (*(ushort *)(puVar1 + 0x1b0) == param_1) {
        return puVar1 + 0x198;
      }
    }
    puVar1 = puVar1 + 0x220;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return (undefined *)0x0;
}



// ===== 80295360 FUN_80295360 =====

undefined * FUN_80295360(int param_1)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  
  puVar3 = &DAT_8053f888;
  iVar2 = 0;
  while (((puVar3[0x76] & 0x80) == 0 ||
         (iVar1 = FUN_802592d8((int)(puVar3 + 0x1c),param_1,6), iVar1 != 0))) {
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 0x88;
    if (0xf < iVar2) {
      return (undefined *)0x0;
    }
  }
  return puVar3;
}



// ===== 802953e8 FUN_802953e8 =====

undefined * FUN_802953e8(void)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0xffffffff;
  puVar2 = &DAT_8053f888;
  puVar1 = &DAT_8053f888;
  iVar4 = 4;
  do {
    if (((puVar2[0x76] & 0x80) != 0) && ((puVar2[0x76] & 0x10) == 0)) {
      if (*(uint *)(puVar2 + 0xc) < uVar3) {
        puVar1 = puVar2;
        uVar3 = *(uint *)(puVar2 + 0xc);
      }
    }
    if (((puVar2[0xfe] & 0x80) != 0) && ((puVar2[0xfe] & 0x10) == 0)) {
      if (*(uint *)(puVar2 + 0x94) < uVar3) {
        puVar1 = puVar2 + 0x88;
        uVar3 = *(uint *)(puVar2 + 0x94);
      }
    }
    if (((puVar2[0x186] & 0x80) != 0) && ((puVar2[0x186] & 0x10) == 0)) {
      if (*(uint *)(puVar2 + 0x11c) < uVar3) {
        puVar1 = puVar2 + 0x110;
        uVar3 = *(uint *)(puVar2 + 0x11c);
      }
    }
    if (((puVar2[0x20e] & 0x80) != 0) && ((puVar2[0x20e] & 0x10) == 0)) {
      if (*(uint *)(puVar2 + 0x1a4) < uVar3) {
        puVar1 = puVar2 + 0x198;
        uVar3 = *(uint *)(puVar2 + 0x1a4);
      }
    }
    puVar2 = puVar2 + 0x220;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  if (uVar3 != 0xffffffff) {
    return puVar1;
  }
  puVar2 = &DAT_8053f888;
  iVar4 = 4;
  uVar3 = 0xffffffff;
  do {
    if ((puVar2[0x76] & 0x80) != 0) {
      if (*(uint *)(puVar2 + 0xc) < uVar3) {
        puVar1 = puVar2;
        uVar3 = *(uint *)(puVar2 + 0xc);
      }
    }
    if ((puVar2[0xfe] & 0x80) != 0) {
      if (*(uint *)(puVar2 + 0x94) < uVar3) {
        puVar1 = puVar2 + 0x88;
        uVar3 = *(uint *)(puVar2 + 0x94);
      }
    }
    if ((puVar2[0x186] & 0x80) != 0) {
      if (*(uint *)(puVar2 + 0x11c) < uVar3) {
        puVar1 = puVar2 + 0x110;
        uVar3 = *(uint *)(puVar2 + 0x11c);
      }
    }
    if ((puVar2[0x20e] & 0x80) != 0) {
      if (*(uint *)(puVar2 + 0x1a4) < uVar3) {
        puVar1 = puVar2 + 0x198;
        uVar3 = *(uint *)(puVar2 + 0x1a4);
      }
    }
    puVar2 = puVar2 + 0x220;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return puVar1;
}



// ===== 80295580 FUN_80295580 =====

bool FUN_80295580(void)

{
  bool bVar1;
  
  FUN_80004338(0x8053dfa0,0x80570e30,3);
  DAT_8053dfa4 = 0x1400;
  DAT_8053dedc = 1;
  DAT_8053def8 = 2;
  DAT_8053df14 = 4;
  DAT_8053dfac = 0xcc18;
  DAT_8053dfae = 0x3f;
  DAT_80540115 = 0xff;
  DAT_80540116 = 0xff;
  DAT_8053dfa6 = 0;
  DAT_8053dfa7 = 5;
  FUN_8028d220((int *)&DAT_8053decc,1,4);
  bVar1 = FUN_802a0fb0();
  return bVar1;
}



// ===== 80295620 FUN_80295620 =====

void FUN_80295620(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined1 local_8 [8];
  
  local_8[0] = 0xc;
  uVar2 = FUN_80297df0();
  FUN_80296f80(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  pcVar1 = DAT_8053df00;
  if (DAT_8053df00 != (code *)0x0) {
    DAT_8053df00 = (code *)0x0;
    (*pcVar1)(0);
  }
  pcVar1 = DAT_8053df1c;
  if (DAT_8053df1c != (code *)0x0) {
    DAT_8053df1c = (code *)0x0;
    (*pcVar1)(local_8);
  }
  pcVar1 = DAT_8053df38;
  if (DAT_8053df38 != (code *)0x0) {
    DAT_8053df38 = (code *)0x0;
    (*pcVar1)(local_8);
  }
  return;
}



// ===== 802956d0 FUN_802956d0 =====

uint FUN_802956d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  bool bVar1;
  undefined8 uVar2;
  
  if ((DAT_8053dee4 == 0) || (DAT_8053dee4 == param_9)) {
    uVar2 = FUN_802935e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         &DAT_8053d958,param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_80295620(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    DAT_8053dfa6 = 0;
    DAT_8053dfa7 = 5;
    DAT_8053dee4 = param_9;
    FUN_8028d220((int *)&DAT_8053decc,1,4);
    bVar1 = FUN_802a0fb0();
    param_9 = (uint)bVar1;
    if (DAT_8053dec0 != (code *)0x0) {
      param_9 = (*DAT_8053dec0)(1);
    }
  }
  return param_9;
}



// ===== 8029576c FUN_8029576c =====

uint FUN_8029576c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  bool bVar1;
  undefined8 uVar2;
  
  if (((DAT_8053dee4 == 0) || (DAT_8053dee4 == param_9)) || (DAT_8053df78 == param_9)) {
    uVar2 = FUN_802935e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         &DAT_8053d958,param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_80295620(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    DAT_8053dfa6 = 0;
    DAT_8053dfa7 = 5;
    DAT_8053df78 = param_9;
    FUN_8028d220((int *)&DAT_8053decc,1,4);
    bVar1 = FUN_802a0fb0();
    param_9 = (uint)bVar1;
    if (DAT_8053dec0 != (code *)0x0) {
      param_9 = (*DAT_8053dec0)(1);
    }
  }
  return param_9;
}



// ===== 80295814 FUN_80295814 =====

uint FUN_80295814(void)

{
  uint uVar1;
  
  uVar1 = countLeadingZeros(DAT_8053dfa6 - 5);
  return uVar1 >> 5 & 0xff;
}



// ===== 80295830 FUN_80295830 =====

undefined4
FUN_80295830(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            ,uint param_10)

{
  uint uVar1;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 unaff_r30;
  
  if (2 < DAT_80540118) {
    FUN_8028ccb4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0002,
                 s_BTM_SetAfhChannels_first___d___d_80393a50,param_9,(uint)DAT_80540115,param_10,
                 (uint)DAT_80540116,in_r9,in_r10,unaff_r30);
  }
  if ((((DAT_8053df9d & 8) == 0) && ((DAT_8053df9c & 0x10) == 0)) && ((DAT_8053df9d & 0x10) == 0)) {
    return 4;
  }
  if ((DAT_80540115 != param_9) || (DAT_80540116 != param_10)) {
    uVar1 = FUN_802a1ca4(param_9,param_10);
    if ((uVar1 & 0xff) == 0) {
      return 3;
    }
    DAT_80540115 = (byte)param_9;
    DAT_80540116 = (byte)param_10;
  }
  return 0;
}



// ===== 80295920 FUN_80295920 =====

/* WARNING: Removing unreachable block (ram,0x80295a68) */
/* WARNING: Removing unreachable block (ram,0x80295964) */

undefined *
FUN_80295920(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined *param_9)

{
  code *pcVar1;
  bool bVar3;
  int *piVar2;
  undefined *puVar4;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar5;
  
  pcVar1 = DAT_8053df00;
  if (*(int *)(param_9 + 0x10) == 1) {
    puVar4 = &DAT_8053d958;
    if (DAT_8053dfa6 == 2) {
      if (DAT_8053dfa7 == '\x01') {
        DAT_8053dfa6 = 0;
        DAT_8053dfa7 = '\x05';
        FUN_8028d220((int *)&DAT_8053decc,1,4);
        bVar3 = FUN_802a0fb0();
        param_9 = (undefined *)(uint)bVar3;
      }
      else {
        DAT_8053dfa7 = DAT_8053dfa7 + -1;
        FUN_8028d220((int *)&DAT_8053decc,1,1);
        piVar2 = FUN_8028a274(2);
        param_9 = (undefined *)0x0;
        if (piVar2 != (int *)0x0) {
          param_9 = (undefined *)FUN_802a1b28((undefined2 *)piVar2);
        }
      }
    }
    else if (DAT_8053dfa6 < 2) {
      if (DAT_8053dfa6 == 0) {
        DAT_8053dfa6 = 0;
        DAT_8053dfa7 = '\x05';
        FUN_8028d220((int *)&DAT_8053decc,1,4);
        bVar3 = FUN_802a0fb0();
        param_9 = (undefined *)(uint)bVar3;
      }
      else {
        DAT_8053dfa6 = 2;
        DAT_8053dfa7 = '\x04';
        FUN_8028d220((int *)&DAT_8053decc,1,1);
        piVar2 = FUN_8028a274(2);
        if (piVar2 != (int *)0x0) {
          FUN_802a1b28((undefined2 *)piVar2);
        }
        uVar5 = FUN_80004338(0x8053dfa0,0x8053dfa0,3);
        if (((DAT_8053dfa6 != 0) && (DAT_8053dfa6 != 1)) &&
           (piVar2 = FUN_8028a274(2), piVar2 != (int *)0x0)) {
          uVar5 = FUN_802a1824((undefined2 *)piVar2,&DAT_8053dfa0);
        }
        if (((DAT_8053dfa6 != 0) && (DAT_8053dfa6 != 1)) &&
           (piVar2 = FUN_8028a274(2), piVar2 != (int *)0x0)) {
          uVar5 = FUN_802a150c((undefined2 *)piVar2,-0x7fac26a8);
        }
        param_9 = (undefined *)
                  FUN_8029a718(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               (uint)DAT_8053d978,0x8053d97a,(uint)DAT_8053d979,puVar4,in_r7,in_r8,
                               in_r9,in_r10);
      }
    }
    else if (DAT_8053dfa6 < 4) {
      if (DAT_8053dfa7 == '\x01') {
        DAT_8053dfa6 = 0;
        DAT_8053dfa7 = '\x05';
        FUN_8028d220((int *)&DAT_8053decc,1,4);
        bVar3 = FUN_802a0fb0();
        param_9 = (undefined *)(uint)bVar3;
      }
      else {
        DAT_8053dfa7 = DAT_8053dfa7 + -1;
        FUN_8028d220((int *)&DAT_8053decc,1,1);
        FUN_802a1a6c();
        FUN_802a1b50();
        param_9 = (undefined *)FUN_80298e74();
      }
    }
  }
  else if (*(int *)(param_9 + 0x10) == 2) {
    param_9 = &DAT_8053d958;
    bVar3 = DAT_8053df00 != (code *)0x0;
    DAT_8053df00 = (code *)0x0;
    if (bVar3) {
      param_9 = (undefined *)(*pcVar1)(0);
    }
  }
  return param_9;
}



// ===== 80295bb8 FUN_80295bb8 =====

/* WARNING: Removing unreachable block (ram,0x80295d20) */

void FUN_80295bb8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  code *pcVar1;
  undefined *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 unaff_r30;
  undefined8 extraout_f1;
  undefined8 uVar5;
  
  puVar2 = &DAT_8053d958;
  if (3 < DAT_80540118) {
    uVar5 = FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                         s_btm_reset_complete_80393a80,param_11,param_12,param_13,param_14,param_15,
                         param_16,unaff_r30);
    puVar2 = (undefined *)((ulonglong)uVar5 >> 0x20);
    param_10 = (undefined4)uVar5;
    param_1 = extraout_f1;
  }
  pcVar1 = DAT_8053df78;
  if (DAT_8053df78 == (code *)0x0) {
    if (DAT_8053dfa6 == '\0') {
      FUN_802ab2d0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar2,param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
      uVar4 = 0x12;
      DAT_8053eff8 = 0x12;
      DAT_8053effa = 0x800;
      DAT_8053effc = 0;
      DAT_8053eff4 = 0x12;
      DAT_8053eff6 = 0x800;
      DAT_8053effe = 0;
      DAT_8053dfa6 = '\x02';
      DAT_8053dfa7 = 4;
      FUN_8028d220((int *)&DAT_8053decc,1,1);
      piVar3 = FUN_8028a274(2);
      if (piVar3 != (int *)0x0) {
        FUN_802a1b28((undefined2 *)piVar3);
      }
      uVar5 = FUN_80004338(0x8053dfa0,0x8053dfa0,3);
      if (((DAT_8053dfa6 != '\0') && (DAT_8053dfa6 != '\x01')) &&
         (piVar3 = FUN_8028a274(2), piVar3 != (int *)0x0)) {
        uVar5 = FUN_802a1824((undefined2 *)piVar3,&DAT_8053dfa0);
      }
      if (((DAT_8053dfa6 != '\0') && (DAT_8053dfa6 != '\x01')) &&
         (piVar3 = FUN_8028a274(2), piVar3 != (int *)0x0)) {
        uVar5 = FUN_802a150c((undefined2 *)piVar3,-0x7fac26a8);
      }
      FUN_8029a718(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)DAT_8053d978,
                   0x8053d97a,(uint)DAT_8053d979,uVar4,param_13,param_14,param_15,param_16);
    }
  }
  else {
    DAT_8053df78 = (code *)0x0;
    (*pcVar1)(0);
  }
  return;
}



// ===== 80295d7c FUN_80295d7c =====

void FUN_80295d7c(char *param_1)

{
  if (*param_1 == '\0') {
    DAT_8053d4ac = CONCAT11(param_1[2],param_1[1]);
    DAT_8053d4ae = DAT_8053d4ac + 4;
    FUN_802a834c(CONCAT11(param_1[5],param_1[4]));
    FUN_802a18ac(0x69b,0x1e,0x14,10);
  }
  DAT_8053dfa6 = 3;
  DAT_8053dfa7 = 4;
  FUN_8028d220((int *)&DAT_8053decc,1,1);
  FUN_802a1a6c();
  FUN_802a1b50();
  FUN_80298e74();
  return;
}



// ===== 80295e44 FUN_80295e44 =====

bool FUN_80295e44(char *param_1)

{
  bool bVar1;
  
  if (*param_1 == '\0') {
    DAT_8053df8e = param_1[1];
    DAT_8053df90 = CONCAT11(param_1[3],param_1[2]);
    DAT_8053df92 = param_1[4];
    DAT_8053df94 = CONCAT11(param_1[6],param_1[5]);
    DAT_8053df96 = CONCAT11(param_1[8],param_1[7]);
  }
  DAT_8053dfa6 = 4;
  DAT_8053dfa7 = 4;
  FUN_8028d220((int *)&DAT_8053decc,1,1);
  bVar1 = FUN_802a1acc();
  return bVar1;
}



// ===== 80295f00 FUN_80295f00 =====

void FUN_80295f00(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  code *pcVar1;
  byte bVar2;
  byte bVar3;
  char *pcVar4;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  uint uVar5;
  uint uVar6;
  undefined8 extraout_f1;
  undefined8 uVar7;
  undefined4 in_stack_ffffffe8;
  
  pcVar4 = (char *)FUN_80255a0c();
  pcVar1 = DAT_8053dee4;
  DAT_8053dee4 = (code *)0x0;
  if (*pcVar4 != '\0') goto LAB_802963e4;
  DAT_8053dfa6 = 5;
  DAT_8053df98 = pcVar4[1];
  DAT_8053df99 = pcVar4[2];
  DAT_8053df9a = pcVar4[3];
  DAT_8053df9b = pcVar4[4];
  DAT_8053df9c = pcVar4[5];
  DAT_8053df9d = pcVar4[6];
  DAT_8053df9e = pcVar4[7];
  DAT_8053df9f = pcVar4[8];
  DAT_8053dfac = 0x18;
  if ((DAT_8053df98 & 1) != 0) {
    DAT_8053dfac = 0xc18;
  }
  if ((DAT_8053df98 & 2) != 0) {
    DAT_8053dfac = DAT_8053dfac | 0xc000;
  }
  if (2 < DAT_8053df8e) {
    if ((DAT_8053df9b & 2) == 0) {
      DAT_8053dfac = DAT_8053dfac | 0x1102;
    }
    if ((DAT_8053df9b & 4) == 0) {
      DAT_8053dfac = DAT_8053dfac | 0x2204;
    }
    if (((DAT_8053df9b & 2) != 0) || ((DAT_8053df9b & 4) != 0)) {
      if ((DAT_8053df9c & 0x80) == 0) {
        DAT_8053dfac = DAT_8053dfac | 0x300;
      }
      if ((DAT_8053df9d & 1) == 0) {
        DAT_8053dfac = DAT_8053dfac | 0x3000;
      }
    }
  }
  uVar7 = extraout_f1;
  if (4 < DAT_80540118) {
    uVar7 = FUN_8028cc6c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0004
                         ,s_Local_supported_ACL_packet_types_80393a94,(uint)DAT_8053dfac,in_r6,in_r7
                         ,in_r8,in_r9,in_r10,in_stack_ffffffe8);
  }
  DAT_8053dfae = 0;
  DAT_8053f260 = 0;
  if ((DAT_8053df99 & 8) != 0) {
    DAT_8053dfae = 1;
    if ((DAT_8053df99 & 0x10) != 0) {
      DAT_8053dfae = 3;
    }
    if ((DAT_8053df99 & 0x20) != 0) {
      DAT_8053dfae = DAT_8053dfae | 4;
    }
  }
  if ((DAT_8053df9b & 0x80) != 0) {
    DAT_8053dfae = DAT_8053dfae | 8;
  }
  if ((DAT_8053df9c & 1) != 0) {
    DAT_8053dfae = DAT_8053dfae | 0x10;
  }
  if ((DAT_8053df9c & 2) != 0) {
    DAT_8053dfae = DAT_8053dfae | 0x20;
  }
  if ((DAT_8053dfae & 0x38) != 0) {
    DAT_8053f260 = 1;
    if ((DAT_8053df9d & 0x20) == 0) {
      DAT_8053dfae = DAT_8053dfae | 0x140;
    }
    else if ((DAT_8053df9d & 0x80) == 0) {
      DAT_8053dfae = DAT_8053dfae | 0x100;
    }
    if ((DAT_8053df9d & 0x40) == 0) {
      DAT_8053dfae = DAT_8053dfae | 0x280;
    }
    else if ((DAT_8053df9d & 0x80) == 0) {
      DAT_8053dfae = DAT_8053dfae | 0x200;
    }
  }
  if (4 < DAT_80540118) {
    uVar7 = FUN_8028cc6c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0004,
                         s_Local_supported_SCO_packet_types_80393ac0,(uint)DAT_8053dfae,in_r6,in_r7,
                         in_r8,in_r9,in_r10,in_stack_ffffffe8);
  }
  if ((DAT_8053df98 & 0x20) == 0) {
    DAT_8053de1c = DAT_8053de1c & 0xfffe;
  }
  else {
    DAT_8053de1c = DAT_8053de1c | 1;
  }
  if ((DAT_8053df98 & 0x40) == 0) {
    DAT_8053de1c = DAT_8053de1c & 0xfffd;
  }
  else {
    DAT_8053de1c = DAT_8053de1c | 2;
  }
  if ((DAT_8053df98 & 0x80) == 0) {
    DAT_8053de1c = DAT_8053de1c & 0xfffb;
  }
  else {
    DAT_8053de1c = DAT_8053de1c | 4;
  }
  if ((DAT_8053df99 & 1) == 0) {
    DAT_8053de1c = DAT_8053de1c & 0xfff7;
  }
  else {
    DAT_8053de1c = DAT_8053de1c | 8;
  }
  FUN_8029b8a4();
  bVar3 = DAT_80540116;
  bVar2 = DAT_80540115;
  uVar6 = (uint)DAT_80540116;
  DAT_80540115 = bVar2;
  DAT_80540116 = bVar3;
  if (uVar6 != 0xff) {
    uVar5 = (uint)DAT_80540115;
    DAT_80540116 = 0xff;
    DAT_80540115 = 0xff;
    if (2 < DAT_80540118) {
      FUN_8028ccb4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0002,
                   s_BTM_SetAfhChannels_first___d___d_80393a50,uVar5,0xff,uVar6,0xff,in_r9,in_r10,
                   in_stack_ffffffe8);
    }
    if ((DAT_8053df9d & 8) == 0) {
      if (((DAT_8053df9c & 0x10) == 0) && ((DAT_8053df9d & 0x10) == 0)) goto LAB_80296388;
    }
    if (DAT_80540115 == uVar5) {
      if (DAT_80540116 == uVar6) goto LAB_80296388;
    }
    uVar6 = FUN_802a1ca4(uVar5,uVar6);
    if ((uVar6 & 0xff) != 0) {
      DAT_80540115 = bVar2;
      DAT_80540116 = bVar3;
    }
  }
LAB_80296388:
  if ((DAT_8053df9b & 0x40) != 0) {
    FUN_80297420(1);
  }
  FUN_80297370(1);
  FUN_802972c0(1);
  if (DAT_8053dec0 != (code *)0x0) {
    (*DAT_8053dec0)(0);
  }
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(0);
  }
LAB_802963e4:
  FUN_80255a58();
  return;
}



// ===== 802963fc FUN_802963fc =====

undefined4 FUN_802963fc(undefined *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  if (param_1 == (undefined *)0x0) {
    uVar1 = 5;
  }
  else if (DAT_8053dfa6 < 2) {
    uVar1 = 0xc;
  }
  else {
    piVar2 = FUN_8028a274(2);
    if (piVar2 == (int *)0x0) {
      uVar1 = 3;
    }
    else {
      if (param_1 != &DAT_8053d958) {
        FUN_8000443c(-0x7fac26a8,0,0x20);
        FUN_8025bdf4(-0x7fac26a8,(int)param_1,0x1f);
      }
      FUN_802a150c((undefined2 *)piVar2,-0x7fac26a8);
      uVar1 = 1;
    }
  }
  return uVar1;
}



// ===== 802964b4 FUN_802964b4 =====

void FUN_802964b4(char *param_1)

{
  code *pcVar1;
  
  pcVar1 = DAT_8053df00;
  FUN_8028d290((int *)&DAT_8053dee8);
  DAT_8053df00 = (code *)0x0;
  if (pcVar1 != (code *)0x0) {
    if (*param_1 == '\0') {
      (*pcVar1)(param_1 + 1);
    }
    else {
      (*pcVar1)(0);
    }
  }
  return;
}



// ===== 80296540 FUN_80296540 =====

undefined4 FUN_80296540(undefined *param_1)

{
  if (param_1 != (undefined *)0x0) {
    (*(code *)param_1)(&DAT_8053df88);
  }
  return 0;
}



// ===== 80296580 FUN_80296580 =====

void FUN_80296580(char *param_1)

{
  if (*param_1 == '\0') {
    DAT_8053df8d = param_1[1];
    DAT_8053df8c = param_1[2];
    DAT_8053df8b = param_1[3];
    DAT_8053df8a = param_1[4];
    DAT_8053df89 = param_1[5];
    DAT_8053df88 = param_1[6];
    return;
  }
  return;
}



// ===== 802965c8 FUN_802965c8 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802965c8(undefined2 *param_1)

{
  undefined2 uVar1;
  
  uVar1 = DAT_8053df90;
  if (DAT_8053dfa6 < 4) {
    return 0xc;
  }
  *param_1 = _DAT_8053df8e;
  param_1[1] = uVar1;
  uVar1 = DAT_8053df94;
  param_1[2] = _DAT_8053df92;
  param_1[3] = uVar1;
  param_1[4] = DAT_8053df96;
  return 0;
}



// ===== 80296614 FUN_80296614 =====

undefined4 FUN_80296614(undefined1 *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  FUN_80004338(0x8053dfa0,(uint)param_1,3);
  if (DAT_8053dfa6 < 2) {
    uVar1 = 0xc;
  }
  else {
    piVar2 = FUN_8028a274(2);
    if (piVar2 == (int *)0x0) {
      uVar1 = 3;
    }
    else {
      FUN_802a1824((undefined2 *)piVar2,param_1);
      uVar1 = 0;
    }
  }
  return uVar1;
}



// ===== 80296694 FUN_80296694 =====

undefined * FUN_80296694(void)

{
  return &DAT_8053dfa0;
}



// ===== 802966a4 FUN_802966a4 =====

undefined1 * FUN_802966a4(void)

{
  return &DAT_8053df98;
}



// ===== 802966b4 FUN_802966b4 =====

undefined4 FUN_802966b4(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_8053dec0;
  DAT_8053dec0 = param_1;
  return uVar1;
}



// ===== 802966cc FUN_802966cc =====

void FUN_802966cc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,int param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined *puVar5;
  undefined8 extraout_f1;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 in_stack_ffffffe8;
  
  uVar7 = FUN_80255a0c();
  uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
  iVar4 = (int)uVar7;
  puVar5 = &DAT_8053d958;
  uVar6 = extraout_f1;
  uVar1 = CONCAT44(param_11,param_12);
  if (3 < DAT_80540118) {
    uVar6 = FUN_8028cc84(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003
                         ,s_BTM__BTM_VendorSpecificCommand__O_80393aec,uVar2,iVar4,&DAT_8053d958,
                         param_14,param_15,param_16,in_stack_ffffffe8);
    uVar1 = uVar7;
  }
  if (DAT_8053dfa8 == '\0') {
    piVar3 = FUN_8028a0d4(iVar4 + 0xbU & 0xffff);
    if (piVar3 != (int *)0x0) {
      if (param_12 != 0) {
        DAT_8053dfa8 = '\x01';
      }
      DAT_8053df74 = param_12;
      FUN_802a2154((undefined2 *)piVar3,uVar2,iVar4,param_11);
    }
  }
  else if (3 < DAT_80540118) {
    FUN_8028cc54(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                 s_BTM__Unable_to_send_vendor_speci_80393b2c,(int)((ulonglong)uVar1 >> 0x20),
                 (int)uVar1,puVar5,param_14,param_15,param_16,in_stack_ffffffe8);
  }
  FUN_80255a58();
  return;
}



// ===== 802967c8 FUN_802967c8 =====

void FUN_802967c8(uint param_1,undefined2 param_2,int param_3)

{
  bool bVar1;
  code *pcVar2;
  undefined2 local_118;
  undefined2 local_116;
  undefined1 auStack_114 [272];
  
  pcVar2 = DAT_8053df74;
  DAT_8053dfa8 = 0;
  bVar1 = DAT_8053df74 != (code *)0x0;
  DAT_8053df74 = (code *)0x0;
  if (bVar1) {
    local_116 = (undefined2)param_3;
    local_118 = param_2;
    FUN_80004338((uint)auStack_114,param_1,param_3);
    (*pcVar2)(&local_118);
  }
  return;
}



// ===== 80296834 FUN_80296834 =====

undefined4 FUN_80296834(int param_1)

{
  if ((DAT_8053dec4 == 0) || (param_1 == 0)) {
    DAT_8053dec4 = param_1;
    return 0;
  }
  return 2;
}



// ===== 8029686c FUN_8029686c =====

void FUN_8029686c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 in_stack_ffffffe8;
  
  if ((DAT_8053df94 != 0x12) && (3 < DAT_80540118)) {
    FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                 s_BTM_Event__Received_a_vendor_spe_80393b70,param_11,param_12,param_13,param_14,
                 param_15,param_16,in_stack_ffffffe8);
  }
  DAT_8053df74 = 0;
  DAT_8053dfa8 = 0;
  if (DAT_8053dec4 != (code *)0x0) {
    (*DAT_8053dec4)(param_10,param_9);
  }
  return;
}



// ===== 80296904 FUN_80296904 =====

undefined4
FUN_80296904(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 in_stack_fffffff8;
  
  if (3 < DAT_80540118) {
    FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                 s_BTM__BTM_WritePageTimeout__Timeo_80393bb0,param_9,param_12,param_13,param_14,
                 param_15,param_16,in_stack_fffffff8);
  }
  iVar1 = (param_9 * 0x271) / 1000 + (param_9 * 0x271 >> 0x1f);
  DAT_8053dfa4 = (short)iVar1 - (short)(iVar1 >> 0x1f);
  piVar2 = FUN_8028a274(2);
  if (piVar2 == (int *)0x0) {
    uVar3 = 3;
  }
  else {
    FUN_802a164c((undefined2 *)piVar2,param_9);
    uVar3 = 0;
  }
  return uVar3;
}



// ===== 802969a4 FUN_802969a4 =====

undefined4
FUN_802969a4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined1 *param_9,int param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;
  undefined1 auStackY_1c [4];
  undefined4 in_stack_ffffffe8;
  
  if (DAT_8053dec8 == 0) {
    bVar1 = param_9 == (undefined1 *)0x0;
    if (bVar1) {
      param_9 = auStackY_1c + 4;
    }
    if (3 < DAT_80540118) {
      pcVar4 = s_FALSE_80570e3c;
      if (bVar1) {
        pcVar4 = &DAT_80570e34;
      }
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                   s_BTM__BTM_ReadStoredLinkKey__Read_80393c20,pcVar4,param_12,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
    piVar3 = FUN_8028a274(2);
    if (piVar3 == (int *)0x0) {
      uVar2 = 3;
    }
    else {
      DAT_8053dec8 = param_10;
      FUN_802a123c((undefined2 *)piVar3,param_9,bVar1);
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}



// ===== 80296a7c FUN_80296a7c =====

undefined4
FUN_80296a7c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            ,undefined1 *param_10,undefined1 *param_11,int param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 in_stack_ffffffe8;
  
  if (DAT_8053dec8 == 0) {
    if (3 < DAT_80540118) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                   s_BTM__BTM_WriteStoredLinkKey__num_80393c4c,param_9,param_12,&DAT_8053d958,
                   param_14,param_15,param_16,in_stack_ffffffe8);
    }
    if (0xb < param_9) {
      param_9 = 0xb;
    }
    piVar2 = FUN_8028a274(2);
    if (piVar2 == (int *)0x0) {
      uVar1 = 3;
    }
    else {
      DAT_8053dec8 = param_12;
      FUN_802a129c(piVar2,param_9,param_10,param_11);
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}



// ===== 80296b4c FUN_80296b4c =====

undefined4
FUN_80296b4c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined1 *param_9,int param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  bool bVar2;
  char *pcVar3;
  undefined1 auStackY_1c [4];
  undefined4 in_stack_ffffffe8;
  
  if (DAT_8053dec8 == 0) {
    bVar2 = param_9 == (undefined1 *)0x0;
    if (bVar2) {
      param_9 = auStackY_1c + 4;
    }
    if (3 < DAT_80540118) {
      pcVar3 = s_FALSE_80570e3c;
      if (bVar2) {
        pcVar3 = &DAT_80570e34;
      }
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                   s_BTM__BTM_DeleteStoredLinkKey__de_80393c78,pcVar3,param_12,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
    DAT_8053dec8 = param_10;
    bVar2 = FUN_802a145c(param_9,bVar2);
    if (bVar2) {
      uVar1 = 0;
    }
    else {
      uVar1 = 3;
    }
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}



// ===== 80296c1c FUN_80296c1c =====

void FUN_80296c1c(undefined1 *param_1)

{
  bool bVar1;
  code *pcVar2;
  undefined1 local_8;
  undefined1 local_7;
  undefined2 local_6;
  undefined2 local_4;
  
  pcVar2 = DAT_8053dec8;
  bVar1 = DAT_8053dec8 != (code *)0x0;
  DAT_8053dec8 = (code *)0x0;
  if (bVar1) {
    local_8 = 2;
    local_7 = *param_1;
    local_6 = CONCAT11(param_1[2],param_1[1]);
    local_4 = CONCAT11(param_1[4],param_1[3]);
    (*pcVar2)(&local_8);
  }
  return;
}



// ===== 80296c98 FUN_80296c98 =====

void FUN_80296c98(undefined1 *param_1)

{
  bool bVar1;
  code *pcVar2;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  
  pcVar2 = DAT_8053dec8;
  bVar1 = DAT_8053dec8 != (code *)0x0;
  DAT_8053dec8 = (code *)0x0;
  if (bVar1) {
    local_8 = 3;
    local_7 = *param_1;
    local_6 = param_1[1];
    (*pcVar2)(&local_8);
  }
  return;
}



// ===== 80296cf4 FUN_80296cf4 =====

void FUN_80296cf4(undefined1 *param_1)

{
  bool bVar1;
  code *pcVar2;
  undefined1 local_8;
  undefined1 local_7;
  undefined2 local_6;
  
  pcVar2 = DAT_8053dec8;
  bVar1 = DAT_8053dec8 != (code *)0x0;
  DAT_8053dec8 = (code *)0x0;
  if (bVar1) {
    local_8 = 4;
    local_7 = *param_1;
    local_6 = CONCAT11(param_1[2],param_1[1]);
    (*pcVar2)(&local_8);
  }
  return;
}



// ===== 80296d5c FUN_80296d5c =====

void FUN_80296d5c(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  code *pcVar12;
  byte bVar13;
  undefined1 *puVar14;
  
  pcVar12 = DAT_8053dec8;
  if (DAT_8053dec8 != (code *)0x0) {
    puVar14 = (undefined1 *)(param_1 + 2);
    for (bVar13 = 0; bVar13 < *(byte *)(param_1 + 1); bVar13 = bVar13 + 1) {
      uVar1 = *puVar14;
      uVar2 = puVar14[1];
      uVar3 = puVar14[2];
      uVar4 = puVar14[6];
      uVar5 = puVar14[7];
      uVar6 = puVar14[8];
      uVar7 = puVar14[9];
      uVar8 = puVar14[10];
      uVar9 = puVar14[0xb];
      uVar10 = puVar14[0xc];
      uVar11 = puVar14[0xd];
      *puVar14 = puVar14[5];
      puVar14[1] = puVar14[4];
      puVar14[2] = puVar14[3];
      puVar14[3] = uVar3;
      puVar14[4] = uVar2;
      puVar14[5] = uVar1;
      puVar14[6] = puVar14[0x15];
      puVar14[7] = puVar14[0x14];
      puVar14[8] = puVar14[0x13];
      puVar14[9] = puVar14[0x12];
      puVar14[10] = puVar14[0x11];
      puVar14[0xb] = puVar14[0x10];
      puVar14[0xc] = puVar14[0xf];
      puVar14[0xd] = puVar14[0xe];
      puVar14[0xe] = uVar11;
      puVar14[0xf] = uVar10;
      puVar14[0x10] = uVar9;
      puVar14[0x11] = uVar8;
      puVar14[0x12] = uVar7;
      puVar14[0x13] = uVar6;
      puVar14[0x14] = uVar5;
      puVar14[0x15] = uVar4;
      puVar14 = puVar14 + 0x16;
    }
    (*pcVar12)();
  }
  return;
}



// ===== 80296ee8 FUN_80296ee8 =====

void FUN_80296ee8(void)

{
  if (DAT_8053dec0 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x80296f00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_8053dec0)();
  return;
}



// ===== 80296f08 FUN_80296f08 =====

void FUN_80296f08(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 in_r9;
  undefined4 in_r10;
  
  DAT_8053efd0 = &DAT_8053e02c;
  FUN_8000443c(-0x7fac2050,0,0x1020);
  DAT_8053dfc8 = 1;
  DAT_8053dfcc = 2;
  DAT_8053dfd0 = 0x1002;
  FUN_802b1b2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_8053efd0,4000,1,
               (int *)&DAT_8053dfcc,0,(undefined2 *)0x0,in_r9,in_r10);
  return;
}



// ===== 80296f80 FUN_80296f80 =====

void FUN_80296f80(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  code *pcVar2;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar3;
  
  uVar3 = FUN_8028d290((int *)&DAT_8053dfb0);
  pcVar2 = DAT_8053e028;
  if (DAT_8053efcc != '\0') {
    DAT_8053efcc = '\0';
    bVar1 = DAT_8053e028 != (code *)0x0;
    DAT_8053e028 = (code *)0x0;
    if (bVar1) {
      uVar3 = (*pcVar2)(0);
    }
  }
  DAT_8053efd0 = &DAT_8053e02c;
  FUN_8000443c(-0x7fac2050,0,0x1020);
  DAT_8053dfc8 = 1;
  DAT_8053dfcc = 2;
  DAT_8053dfd0 = 0x1002;
  FUN_802b1b2c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_8053efd0,4000,1,
               (int *)&DAT_8053dfcc,0,(undefined2 *)0x0,in_r9,in_r10);
  return;
}



// ===== 80297038 FUN_80297038 =====

void FUN_80297038(void)

{
  return;
}



// ===== 8029703c FUN_8029703c =====

void FUN_8029703c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int *piVar2;
  undefined *puVar3;
  uint uVar4;
  byte bVar5;
  undefined8 extraout_f1;
  ulonglong uVar6;
  undefined1 auStackY_2c [4];
  undefined4 in_stack_ffffffd8;
  undefined1 auStack_24 [3];
  undefined1 auStack_21 [33];
  
  uVar6 = FUN_80255a0c();
  uVar1 = (uint)(uVar6 >> 0x20);
  uVar4 = (uint)uVar6;
  bVar5 = 0;
  if ((((uVar1 == 0) || (uVar1 == 1)) || (uVar1 == 2)) && (2 < DAT_8053dfa6)) {
    if (uVar4 == 0) {
      uVar4 = 0x12;
    }
    if (param_11 == 0) {
      param_11 = 0x800;
    }
    if (2 < DAT_80540118) {
      FUN_8028cc9c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0002,
                   s_BTM_SetDiscoverability__mode__d___80393cb0,uVar1,uVar4,param_11,param_14,
                   param_15,param_16,in_stack_ffffffd8);
    }
    if ((uVar1 == 0) ||
       (((0x11 < uVar4 && (uVar4 < 0x1001)) &&
        ((0x11 < param_11 && ((param_11 < 0x1001 && (uVar4 <= param_11)))))))) {
      if (uVar1 != 0) {
        piVar2 = FUN_8028a274(2);
        if (piVar2 == (int *)0x0) goto LAB_802972a8;
        if ((uVar6 & 0x100000000) == 0) {
          FUN_802a19fc((undefined2 *)piVar2,1,&DAT_80577370);
        }
        else {
          FUN_80004338((uint)auStack_24,0x80577374,3);
          FUN_80004338((uint)auStack_21,0x80577370,3);
          FUN_802a19fc((undefined2 *)piVar2,2,auStack_24);
        }
        bVar5 = 1;
      }
      if ((uVar4 != DAT_8053eff8) || (param_11 != DAT_8053effa)) {
        piVar2 = FUN_8028a274(2);
        if (piVar2 == (int *)0x0) goto LAB_802972a8;
        DAT_8053eff8 = (ushort)uVar4;
        DAT_8053effa = (ushort)param_11;
        FUN_802a16f8((undefined2 *)piVar2,param_11,uVar4);
      }
      piVar2 = FUN_8028a274(2);
      if (piVar2 != (int *)0x0) {
        if (DAT_8053eff2 != 0) {
          bVar5 = bVar5 | 2;
        }
        DAT_8053eff0 = (undefined2)(uVar6 >> 0x20);
        FUN_802a1684((undefined2 *)piVar2,bVar5);
        puVar3 = FUN_80296694();
        if ((uVar1 & 1) != ((byte)puVar3[1] >> 5 & 1)) {
          FUN_80296614(auStackY_2c + 4);
        }
      }
    }
  }
LAB_802972a8:
  FUN_80255a58();
  return;
}



// ===== 802972c0 FUN_802972c0 =====

undefined4 FUN_802972c0(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  
  if ((param_1 == 0) || (param_1 == 1)) {
    if ((DAT_8053df9b & 0x10) == 0) {
      uVar1 = 4;
    }
    else {
      if (param_1 != DAT_8053effc) {
        uVar2 = FUN_80295814();
        if ((uVar2 & 0xff) == 0) {
          return 6;
        }
        piVar3 = FUN_8028a274(2);
        if (piVar3 == (int *)0x0) {
          return 3;
        }
        FUN_802a20c4((undefined2 *)piVar3,(char)param_1);
        DAT_8053effc = (ushort)param_1;
      }
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 5;
  }
  return uVar1;
}



// ===== 80297370 FUN_80297370 =====

undefined4 FUN_80297370(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  
  if ((param_1 == 0) || (param_1 == 1)) {
    if ((DAT_8053df9b & 0x20) == 0) {
      uVar1 = 4;
    }
    else {
      if (param_1 != DAT_8053effe) {
        uVar2 = FUN_80295814();
        if ((uVar2 & 0xff) == 0) {
          return 6;
        }
        piVar3 = FUN_8028a274(2);
        if (piVar3 == (int *)0x0) {
          return 3;
        }
        FUN_802a2124((undefined2 *)piVar3,(char)param_1);
        DAT_8053effe = (ushort)param_1;
      }
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 5;
  }
  return uVar1;
}



// ===== 80297420 FUN_80297420 =====

undefined4 FUN_80297420(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  
  if ((param_1 == 0) || (param_1 == 1)) {
    if ((DAT_8053df9b & 0x40) == 0) {
      uVar1 = 4;
    }
    else {
      uVar2 = FUN_80295814();
      if ((uVar2 & 0xff) == 0) {
        uVar1 = 6;
      }
      else {
        piVar3 = FUN_8028a274(2);
        if (piVar3 == (int *)0x0) {
          uVar1 = 3;
        }
        else {
          FUN_802a20f4((undefined2 *)piVar3,(char)param_1);
          uVar1 = 0;
        }
      }
    }
  }
  else {
    uVar1 = 5;
  }
  return uVar1;
}



// ===== 802974b8 FUN_802974b8 =====

void FUN_802974b8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  byte bVar4;
  undefined8 extraout_f1;
  undefined8 uVar5;
  undefined4 in_stack_ffffffe8;
  
  uVar5 = FUN_80255a0c();
  iVar1 = (int)((ulonglong)uVar5 >> 0x20);
  uVar3 = (uint)uVar5;
  bVar4 = 0;
  if (((iVar1 == 0) || (iVar1 == 1)) && (2 < DAT_8053dfa6)) {
    if (uVar3 == 0) {
      uVar3 = 0x12;
    }
    if (param_11 == 0) {
      param_11 = 0x800;
    }
    if (2 < DAT_80540118) {
      FUN_8028cc9c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0002,
                   s_BTM_SetConnectability__mode__d___80393d0c,iVar1,uVar3,param_11,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
    if (iVar1 == 1) {
      if (((uVar3 < 0x12) || (0x1000 < uVar3)) ||
         ((param_11 < 0x12 || ((0x1000 < param_11 || (param_11 < uVar3)))))) goto LAB_80297628;
      bVar4 = 2;
    }
    if ((uVar3 != DAT_8053eff4) || (param_11 != DAT_8053eff6)) {
      piVar2 = FUN_8028a274(2);
      if (piVar2 == (int *)0x0) goto LAB_80297628;
      DAT_8053eff4 = (ushort)uVar3;
      DAT_8053eff6 = (ushort)param_11;
      FUN_802a16b4((undefined2 *)piVar2,param_11,uVar3);
    }
    piVar2 = FUN_8028a274(2);
    if (piVar2 != (int *)0x0) {
      if (DAT_8053eff0 != 0) {
        bVar4 = bVar4 | 1;
      }
      DAT_8053eff2 = (undefined2)((ulonglong)uVar5 >> 0x20);
      FUN_802a1684((undefined2 *)piVar2,bVar4);
    }
  }
LAB_80297628:
  FUN_80255a58();
  return;
}



// ===== 80297640 FUN_80297640 =====

undefined1 FUN_80297640(void)

{
  return DAT_8053f1a0;
}



// ===== 80297650 FUN_80297650 =====

undefined4
FUN_80297650(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 in_stack_ffffffe8;
  
  uVar3 = 0;
  if (2 < DAT_80540118) {
    FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0002,
                 s_BTM_CancelInquiry_called_80393d60,param_11,param_12,param_13,param_14,param_15,
                 param_16,in_stack_ffffffe8);
  }
  uVar1 = FUN_80295814();
  if ((uVar1 & 0xff) == 0) {
    uVar3 = 6;
  }
  else if ((DAT_8053f1a0 != 0) && ((DAT_8053f1a0 & 4) == 0)) {
    DAT_8053f1a0 = 0;
    DAT_8053f19f = 0;
    DAT_8053f00c = 0;
    DAT_8053f008 = 0;
    if (DAT_8053f19c == '\0') {
      bVar2 = FUN_8029fbd4();
      if (!bVar2) {
        uVar3 = 3;
      }
    }
    else {
      DAT_8053f19c = '\0';
      DAT_8053f19d = DAT_8053f19d + '\x01';
    }
    DAT_8053f018 = DAT_8053f018 + 1;
    if (DAT_8053f034 != 0) {
      FUN_8028a35c(DAT_8053f034);
      DAT_8053f034 = 0;
    }
    DAT_8053f038 = 0;
    DAT_8053f03a = 0;
  }
  return uVar3;
}



// ===== 80297758 FUN_80297758 =====

uint FUN_80297758(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 byte *param_9,undefined4 param_10,undefined4 param_11)

{
  uint uVar1;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 in_stack_ffffffe8;
  
  if (2 < DAT_80540118) {
    FUN_8028ccb4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0002,
                 s_BTM_StartInquiry__mode___d__dur__80393d7c,(uint)*param_9,(uint)param_9[1],
                 (uint)param_9[2],(uint)param_9[3],in_r9,in_r10,in_stack_ffffffe8);
  }
  if ((DAT_8053f1a0 == '\0') && (DAT_8053f19c == '\0')) {
    if ((*param_9 == 0) || (*param_9 == 1)) {
      uVar1 = FUN_80295814();
      if ((uVar1 & 0xff) == 0) {
        uVar1 = 6;
      }
      else {
        DAT_8053f18c = *param_9;
        DAT_8053f18d = param_9[1];
        DAT_8053f18e = param_9[2];
        DAT_8053f18f = param_9[3];
        DAT_8053f190 = param_9[4];
        DAT_8053f191 = param_9[5];
        DAT_8053f192 = param_9[6];
        DAT_8053f193 = param_9[7];
        DAT_8053f194 = param_9[8];
        DAT_8053f195 = param_9[9];
        DAT_8053f197 = 0;
        DAT_8053f1a0 = ((char)~((byte)(*param_9 - 1 >> 0x18) | (byte)(1 - (uint)*param_9 >> 0x18))
                       >> 7) + '\x02';
        DAT_8053f008 = param_11;
        DAT_8053f00c = param_10;
        if (param_9[3] == 0) {
          DAT_8053f19f = 2;
        }
        else {
          if (2 < param_9[3]) {
            DAT_8053f197 = 0;
            DAT_8053f19f = 3;
            return 5;
          }
          DAT_8053f19f = 1;
          param_9[3] = 0;
        }
        uVar1 = FUN_8029816c();
        if ((uVar1 & 0xff) != 1) {
          DAT_8053f19f = 0;
        }
      }
    }
    else {
      uVar1 = 5;
    }
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}



// ===== 8029790c FUN_8029790c =====

void FUN_8029790c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined8 extraout_f1;
  undefined8 uVar6;
  undefined4 in_stack_ffffffe8;
  
  uVar6 = FUN_80255a0c();
  pbVar1 = (byte *)((ulonglong)uVar6 >> 0x20);
  puVar3 = (undefined4 *)0x0;
  if (2 < DAT_80540118) {
    FUN_8028cce4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0002,
                 s_BTM_ReadRemoteDeviceName__bd_add_80393db4,(uint)*pbVar1,(uint)pbVar1[1],
                 (uint)pbVar1[2],(uint)pbVar1[3],(uint)pbVar1[4],(uint)pbVar1[5],in_stack_ffffffe8);
  }
  uVar4 = 0;
  puVar5 = &DAT_8053f03c;
  do {
    if ((*(char *)((int)puVar5 + 0x1a) != '\0') &&
       (iVar2 = FUN_802592d8((int)puVar5 + 10,(int)pbVar1,6), iVar2 == 0)) goto LAB_802979b8;
    uVar4 = uVar4 + 1;
    puVar5 = puVar5 + 7;
  } while (uVar4 < 0xc);
  puVar5 = (undefined4 *)0x0;
LAB_802979b8:
  if (puVar5 != (undefined4 *)0x0) {
    puVar3 = puVar5 + 2;
  }
  FUN_802987ec(pbVar1,puVar3,1,0x28,(int)uVar6);
  FUN_80255a58();
  return;
}



// ===== 802979f4 FUN_802979f4 =====

undefined4
FUN_802979f4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar2;
  undefined4 uVar1;
  undefined4 in_stack_fffffff8;
  
  if (2 < DAT_80540118) {
    FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0002,
                 s_BTM_CancelRemoteDeviceName___80393df4,param_11,param_12,param_13,param_14,
                 param_15,param_16,in_stack_fffffff8);
  }
  if ((DAT_8053f006 & 1) == 0) {
    uVar1 = 6;
  }
  else {
    bVar2 = FUN_802a06d8(&DAT_8053f000);
    uVar1 = 3;
    if (bVar2) {
      uVar1 = 1;
    }
  }
  return uVar1;
}



// ===== 80297a6c FUN_80297a6c =====

undefined4 *
FUN_80297a6c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            byte *param_9)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 in_stack_ffffffe8;
  
  puVar2 = &DAT_8053f03c;
  if (2 < DAT_80540118) {
    FUN_8028cce4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0002,
                 s_BTM_InqDbRead__bd_addr___02x_02x_80393e14,(uint)*param_9,(uint)param_9[1],
                 (uint)param_9[2],(uint)param_9[3],(uint)param_9[4],(uint)param_9[5],
                 in_stack_ffffffe8);
  }
  uVar3 = 0;
  while ((*(char *)((int)puVar2 + 0x1a) == '\0' ||
         (iVar1 = FUN_802592d8((int)puVar2 + 10,(int)param_9,6), iVar1 != 0))) {
    uVar3 = uVar3 + 1;
    puVar2 = puVar2 + 7;
    if (0xb < uVar3) {
      return (undefined4 *)0x0;
    }
  }
  return puVar2 + 2;
}



// ===== 80297b2c FUN_80297b2c =====

ulonglong FUN_80297b2c(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  puVar1 = &DAT_8053f03c;
  iVar3 = 2;
  while( true ) {
    if (*(char *)((int)puVar1 + 0x1a) != '\0') {
      return CONCAT44(puVar1 + 2,uVar2);
    }
    if (*(char *)((int)puVar1 + 0x36) != '\0') {
      return CONCAT44(puVar1 + 9,uVar2 + 1);
    }
    if (*(char *)((int)puVar1 + 0x52) != '\0') {
      return CONCAT44(puVar1 + 0x10,uVar2 + 2);
    }
    if (*(char *)((int)puVar1 + 0x6e) != '\0') break;
    if (*(char *)((int)puVar1 + 0x8a) != '\0') {
      return CONCAT44(puVar1 + 0x1e,uVar2 + 4);
    }
    if (*(char *)((int)puVar1 + 0xa6) != '\0') {
      return CONCAT44(puVar1 + 0x25,uVar2 + 5);
    }
    uVar2 = uVar2 + 6;
    puVar1 = puVar1 + 0x2a;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return (ulonglong)uVar2;
    }
  }
  return CONCAT44(puVar1 + 0x17,uVar2 + 3);
}



// ===== 80297be4 FUN_80297be4 =====

ulonglong FUN_80297be4(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  if (param_1 != 0) {
    iVar1 = (param_1 + 0x7fac0fbc) / 0x1c + (param_1 + 0x7fac0fbc >> 0x1f);
    uVar3 = (iVar1 - (iVar1 >> 0x1f)) + 1U & 0xffff;
    iVar1 = 0xc - uVar3;
    puVar2 = &DAT_8053f03c + uVar3 * 7;
    if (uVar3 < 0xc) {
      do {
        if (*(char *)((int)puVar2 + 0x1a) != '\0') {
          return CONCAT44(puVar2 + 2,uVar3);
        }
        uVar3 = uVar3 + 1;
        puVar2 = puVar2 + 7;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    return (ulonglong)uVar3;
  }
  uVar3 = 0;
  puVar2 = &DAT_8053f03c;
  iVar1 = 2;
  while( true ) {
    if (*(char *)((int)puVar2 + 0x1a) != '\0') {
      return CONCAT44(puVar2 + 2,uVar3);
    }
    if (*(char *)((int)puVar2 + 0x36) != '\0') {
      return CONCAT44(puVar2 + 9,uVar3 + 1);
    }
    if (*(char *)((int)puVar2 + 0x52) != '\0') {
      return CONCAT44(puVar2 + 0x10,uVar3 + 2);
    }
    if (*(char *)((int)puVar2 + 0x6e) != '\0') break;
    if (*(char *)((int)puVar2 + 0x8a) != '\0') {
      return CONCAT44(puVar2 + 0x1e,uVar3 + 4);
    }
    if (*(char *)((int)puVar2 + 0xa6) != '\0') {
      return CONCAT44(puVar2 + 0x25,uVar3 + 5);
    }
    uVar3 = uVar3 + 6;
    puVar2 = puVar2 + 0x2a;
    iVar1 = iVar1 + -1;
    if (iVar1 == 0) {
      return (ulonglong)uVar3;
    }
  }
  return CONCAT44(puVar2 + 0x17,uVar3 + 3);
}



// ===== 80297d20 FUN_80297d20 =====

void FUN_80297d20(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  iVar1 = FUN_80255a0c();
  if (((DAT_8053f1a0 == '\0') && (DAT_8053f006 == '\0')) && (DAT_8053f19c == '\0')) {
    puVar3 = &DAT_8053f03c;
    uVar4 = 0;
    do {
      if (((*(char *)((int)puVar3 + 0x1a) != '\0') &&
          ((iVar1 == 0 || (iVar2 = FUN_802592d8((int)puVar3 + 10,iVar1,6), iVar2 == 0)))) &&
         (*(undefined1 *)((int)puVar3 + 0x1a) = 0, DAT_8053f014 != (code *)0x0)) {
        (*DAT_8053f014)(puVar3 + 2,0);
      }
      uVar4 = uVar4 + 1;
      puVar3 = puVar3 + 7;
    } while (uVar4 < 0xc);
  }
  FUN_80255a58();
  return;
}



// ===== 80297df0 FUN_80297df0 =====

void FUN_80297df0(void)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined1 local_118;
  undefined1 local_117 [3];
  undefined2 local_114 [138];
  
  FUN_80255a0c();
  FUN_8028d290((int *)&DAT_8053f01c);
  if (DAT_8053f1a0 != '\0') {
    bVar1 = DAT_8053f1a0 - 1;
    DAT_8053f1a0 = '\0';
    if (bVar1 < 2) {
      if (DAT_8053f008 != (code *)0x0) {
        local_117[0] = 0;
        (*DAT_8053f008)(local_117);
      }
    }
  }
  if ((DAT_8053f006 & 1) != 0) {
    FUN_8028d290((int *)&DAT_8053efd8);
    DAT_8053f006 = 0;
    FUN_8000443c(-0x7fac1000,0,6);
    if (DAT_8053efd4 != (code *)0x0) {
      local_114[0] = 0xc;
      (*DAT_8053efd4)(local_114);
      DAT_8053efd4 = (code *)0x0;
    }
  }
  if (DAT_8053f19c != '\0') {
    DAT_8053f19c = '\0';
    if (DAT_8053f010 != (code *)0x0) {
      local_118 = 0xc;
      (*DAT_8053f010)(&local_118);
    }
  }
  DAT_8053f19f = 0;
  uVar3 = 0;
  DAT_8053f19d = 0;
  puVar2 = &DAT_8053f03c;
  DAT_8053f00c = 0;
  do {
    if (*(char *)((int)puVar2 + 0x1a) != '\0') {
      *(undefined1 *)((int)puVar2 + 0x1a) = 0;
      if (DAT_8053f014 != (code *)0x0) {
        (*DAT_8053f014)(puVar2 + 2,0);
      }
    }
    uVar3 = uVar3 + 1;
    puVar2 = puVar2 + 7;
  } while (uVar3 < 0xc);
  if (DAT_8053f034 != 0) {
    FUN_8028a35c(DAT_8053f034);
    DAT_8053f034 = 0;
  }
  DAT_8053f038 = 0;
  DAT_8053f03a = 0;
  DAT_8053eff0 = 0;
  DAT_8053eff2 = 0;
  DAT_8053effe = 0;
  DAT_8053effc = 0;
  FUN_80255a58();
  return;
}



// ===== 80297f88 FUN_80297f88 =====

void FUN_80297f88(void)

{
  return;
}



// ===== 80297f8c FUN_80297f8c =====

void FUN_80297f8c(void)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  int *piVar5;
  
  uVar2 = FUN_80255a0c();
  uVar1 = DAT_8053f038;
  if (((DAT_8053f1a0 & 4) == 0) && (DAT_8053f034 != (int *)0x0)) {
    piVar5 = DAT_8053f034;
    for (uVar4 = 0; uVar4 < uVar1; uVar4 = uVar4 + 1) {
      iVar3 = FUN_802592d8((int)(piVar5 + 1),uVar2,6);
      if ((iVar3 == 0) && (*piVar5 == DAT_8053f018)) goto LAB_80298050;
      piVar5 = piVar5 + 3;
    }
    if (uVar4 < DAT_8053f03a) {
      *piVar5 = DAT_8053f018;
      FUN_80004338((uint)(piVar5 + 1),uVar2,6);
      DAT_8053f038 = DAT_8053f038 + 1;
    }
  }
LAB_80298050:
  FUN_80255a58();
  return;
}



// ===== 80298068 FUN_80298068 =====

uint * FUN_80298068(uint param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  
  puVar3 = &DAT_8053f03c;
  uVar1 = 0xffffffff;
  puVar2 = &DAT_8053f03c;
  iVar4 = 0xc;
  do {
    if (*(char *)((int)puVar3 + 0x1a) == '\0') {
      FUN_8000443c((int)puVar3,0,0x1c);
      FUN_80004338((int)puVar3 + 10,param_1,6);
      *(undefined1 *)((int)puVar3 + 0x1a) = 1;
      return puVar3;
    }
    if (*puVar3 < uVar1) {
      uVar1 = *puVar3;
      puVar2 = puVar3;
    }
    puVar3 = puVar3 + 7;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  if (DAT_8053f014 != (code *)0x0) {
    (*DAT_8053f014)(puVar2 + 2,0);
  }
  FUN_8000443c((int)puVar2,0,0x1c);
  FUN_80004338((int)puVar2 + 10,param_1,6);
  *(undefined1 *)((int)puVar2 + 0x1a) = 1;
  return puVar2;
}



// ===== 8029816c FUN_8029816c =====

void FUN_8029816c(void)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  longlong lVar6;
  undefined1 auStack_28 [3];
  undefined1 auStack_25 [37];
  
  lVar6 = FUN_80255a0c();
  iVar1 = (int)((ulonglong)lVar6 >> 0x20);
  puVar3 = (undefined1 *)lVar6;
  puVar4 = auStack_28;
  uVar5 = 6;
  piVar2 = FUN_8028a274(2);
  if (piVar2 == (int *)0x0) goto LAB_80298238;
  if (iVar1 == 1) {
    FUN_80004338((uint)puVar4,(uint)puVar3,3);
    FUN_80004338((uint)auStack_25,(uint)(puVar3 + 3),3);
  }
  else if (lVar6 < 0x100000000) {
    if (lVar6 < 0) goto LAB_80298238;
    uVar5 = 0;
  }
  else {
    if (0x2ffffffff < lVar6) goto LAB_80298238;
    puVar4 = puVar3;
  }
  DAT_8053f19c = 1;
  FUN_802a100c((undefined2 *)piVar2,1,iVar1,puVar4,uVar5);
LAB_80298238:
  FUN_80255a58();
  return;
}



// ===== 80298250 FUN_80298250 =====

void FUN_80298250(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 byte *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  code *pcVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  bool bVar5;
  undefined1 *puVar6;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined1 auStackY_1c [4];
  undefined4 in_stack_ffffffe8;
  
  pcVar1 = DAT_8053f010;
  if (DAT_8053f19d == '\0') {
    if (DAT_8053f19c == '\x01') {
      if (*param_9 == 0) {
        iVar2 = 0;
      }
      else {
        if (1 < DAT_80540118) {
          param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 0xd0001,s_BTM_Warning__Set_Event_Filter_Fa_80393e48,(uint)*param_9,
                                 param_12,param_13,param_14,param_15,param_16,in_stack_ffffffe8);
        }
        iVar2 = 10;
      }
      if (DAT_8053f19f == '\0') {
        DAT_8053f19c = '\0';
        if (pcVar1 != (code *)0x0) {
          (*pcVar1)(auStackY_1c + 4);
        }
      }
      else if (iVar2 == 0) {
        if (DAT_8053f19f == '\x01') {
          cVar4 = FUN_8029816c();
          if (cVar4 == '\x01') {
            DAT_8053f19f = '\x02';
          }
          else {
            DAT_8053f19c = '\0';
            FUN_802986e8(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,10);
          }
        }
        else {
          DAT_8053f19f = '\x03';
          DAT_8053f19c = '\0';
          bVar3 = 0xc;
          if (DAT_8053f18e < 0xd) {
            bVar3 = DAT_8053f18e;
          }
          puVar6 = &DAT_80577370;
          if ((DAT_8053f1a0 & 1) != 0) {
            puVar6 = &DAT_80577374;
          }
          DAT_8053f18e = bVar3;
          if ((DAT_8053f1a0 & 4) == 0) {
            if (DAT_8053f034 != (int *)0x0) {
              param_1 = FUN_8028a35c((int)DAT_8053f034);
              DAT_8053f034 = (int *)0x0;
            }
            DAT_8053f038 = 0;
            DAT_8053f03a = 0;
            DAT_8053f034 = FUN_8028a0d4(0x708);
            if (DAT_8053f034 != (int *)0x0) {
              DAT_8053f03a = 0x96;
              FUN_8000443c((int)DAT_8053f034,0,0x708);
            }
            bVar5 = FUN_8029fb2c(puVar6,DAT_8053f18d,0);
            if (!bVar5) {
              FUN_802986e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,3);
            }
          }
          else {
            cVar4 = FUN_8029fc34((uint)DAT_8053f19a,(uint)DAT_8053f198,puVar6,DAT_8053f18d,bVar3);
            if (cVar4 == '\0') {
              FUN_802986e8(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,3)
              ;
            }
          }
        }
      }
      else {
        FUN_802986e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,10);
        DAT_8053f19c = '\0';
        DAT_8053f1a0 = 0;
        DAT_8053f19f = '\0';
      }
    }
  }
  else {
    DAT_8053f19d = DAT_8053f19d + -1;
  }
  return;
}



// ===== 80298470 FUN_80298470 =====

void FUN_80298470(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  code *pcVar7;
  char cVar9;
  int iVar8;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte bVar13;
  byte bVar14;
  uint uVar15;
  uint *puVar16;
  byte bVar17;
  undefined8 uVar18;
  byte local_58;
  byte local_57;
  byte local_56;
  byte local_54;
  byte local_53;
  byte local_52;
  byte local_51;
  byte local_50;
  byte local_4f;
  
  uVar18 = FUN_802559e0();
  pcVar7 = DAT_8053f00c;
  pbVar11 = (byte *)((ulonglong)uVar18 >> 0x20);
  iVar10 = (int)uVar18;
  bVar6 = true;
  bVar14 = 0;
  bVar13 = 0;
  if (DAT_8053f1a0 != 0) {
    bVar1 = *pbVar11;
    pbVar11 = pbVar11 + 1;
    for (bVar17 = 0; bVar17 < bVar1; bVar17 = bVar17 + 1) {
      local_4f = *pbVar11;
      local_50 = pbVar11[1];
      local_51 = pbVar11[2];
      local_52 = pbVar11[3];
      local_53 = pbVar11[4];
      local_54 = pbVar11[5];
      bVar2 = pbVar11[6];
      bVar3 = pbVar11[7];
      pbVar12 = pbVar11 + 8;
      if (iVar10 == 0) {
        bVar14 = *pbVar12;
        pbVar12 = pbVar11 + 9;
      }
      local_56 = *pbVar12;
      local_57 = pbVar12[1];
      local_58 = pbVar12[2];
      bVar4 = pbVar12[4];
      bVar5 = pbVar12[3];
      pbVar11 = pbVar12 + 5;
      if (iVar10 != 0) {
        bVar13 = *pbVar11;
        pbVar11 = pbVar12 + 6;
      }
      cVar9 = FUN_80297f8c();
      if ((cVar9 == '\0') &&
         ((DAT_8053f1a4 == (code *)0x0 ||
          (cVar9 = (*DAT_8053f1a4)(&local_54,&local_58), cVar9 != '\0')))) {
        puVar16 = &DAT_8053f03c;
        uVar15 = 0;
        do {
          if ((*(char *)((int)puVar16 + 0x1a) != '\0') &&
             (iVar8 = FUN_802592d8((int)puVar16 + 10,(int)&local_54,6), iVar8 == 0))
          goto LAB_802985c8;
          uVar15 = uVar15 + 1;
          puVar16 = puVar16 + 7;
        } while (uVar15 < 0xc);
        puVar16 = (uint *)0x0;
LAB_802985c8:
        if (puVar16 == (uint *)0x0) {
          puVar16 = FUN_80298068((uint)&local_54);
          bVar6 = true;
        }
        else if (puVar16[1] == DAT_8053f018) {
          bVar6 = false;
        }
        if (bVar6) {
          *(byte *)((int)puVar16 + 0x13) = bVar2;
          *(byte *)(puVar16 + 5) = bVar3;
          *(byte *)((int)puVar16 + 0x15) = bVar14;
          *(byte *)(puVar16 + 4) = local_58;
          *(byte *)((int)puVar16 + 0x11) = local_57;
          *(byte *)((int)puVar16 + 0x12) = local_56;
          *(ushort *)(puVar16 + 2) = CONCAT11(bVar4,bVar5) | 0x8000;
          if (iVar10 == 0) {
            *(undefined1 *)((int)puVar16 + 0x16) = 0x7f;
          }
          else {
            *(byte *)((int)puVar16 + 0x16) = bVar13;
          }
          uVar15 = FUN_8028b0f4();
          *puVar16 = uVar15;
          puVar16[1] = DAT_8053f018;
          cVar9 = DAT_8053f197 + '\x01';
          if ((((DAT_8053f1a0 & 4) == 0) && (DAT_8053f18e != '\0')) &&
             ((char)(DAT_8053f197 + '\x01') == DAT_8053f18e)) {
            DAT_8053f197 = cVar9;
            FUN_8029fbd4();
            cVar9 = DAT_8053f197;
          }
          DAT_8053f197 = cVar9;
          *(undefined1 *)(puVar16 + 6) = 0;
          if (pcVar7 != (code *)0x0) {
            (*pcVar7)(puVar16 + 2);
          }
          if (DAT_8053f014 != (code *)0x0) {
            (*DAT_8053f014)(puVar16 + 2,1);
          }
        }
      }
    }
  }
  FUN_80255a2c();
  return;
}



// ===== 802986e8 FUN_802986e8 =====

void FUN_802986e8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  code *pcVar1;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 in_stack_ffffffe8;
  
  pcVar1 = DAT_8053f008;
  if (DAT_8053f1a0 != 0) {
    DAT_8053f196 = 10;
    DAT_8053f018 = DAT_8053f018 + 1;
    if (param_9 == 0) {
      DAT_8053f196 = 0;
    }
    if ((DAT_8053f1a0 & 4) == 0) {
      DAT_8053f00c = 0;
      DAT_8053f1a0 = 0;
      DAT_8053f19f = 0;
      DAT_8053f008 = (code *)0x0;
      if (DAT_8053f034 != 0) {
        param_1 = FUN_8028a35c(DAT_8053f034);
        DAT_8053f034 = 0;
      }
      DAT_8053f038 = 0;
      DAT_8053f03a = 0;
      if (4 < DAT_80540118) {
        FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0004,
                     s_BTM_Inq_Compl_Callback__status_0_80393e84,(uint)DAT_8053f196,
                     (uint)DAT_8053f197,in_r7,in_r8,in_r9,in_r10,in_stack_ffffffe8);
      }
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)(&DAT_8053f196);
      }
    }
  }
  return;
}



// ===== 802987ec FUN_802987ec =====

void FUN_802987ec(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5)

{
  bool bVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  ushort *puVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_802559fc();
  puVar2 = (undefined1 *)((ulonglong)uVar7 >> 0x20);
  puVar6 = (ushort *)uVar7;
  bVar1 = true;
  bVar5 = true;
  uVar3 = FUN_80295814();
  if (((uVar3 & 0xff) != 0) && (uVar3 = (uint)DAT_8053f006, (uVar3 & param_3) == 0)) {
    if (param_3 == 1) {
      if (uVar3 != 0) {
        iVar4 = FUN_802592d8((int)puVar2,-0x7fac1000,6);
        if (iVar4 != 0) goto LAB_80298924;
        bVar1 = false;
      }
      DAT_8053efd4 = param_5;
    }
    else if (uVar3 != 0) goto LAB_80298924;
    if (bVar1) {
      FUN_80004338(0x8053f000,(uint)puVar2,6);
      FUN_8028d220((int *)&DAT_8053efd8,10,param_4);
      if (puVar6 == (ushort *)0x0) {
        bVar5 = FUN_802a0600(puVar2,1,0,0);
      }
      else {
        bVar5 = FUN_802a0600(puVar2,*(undefined1 *)((int)puVar6 + 0xb),
                             *(undefined1 *)((int)puVar6 + 0xd),*puVar6 | 0x8000);
      }
    }
    if (bVar5 != false) {
      DAT_8053f006 = DAT_8053f006 | (byte)param_3;
    }
  }
LAB_80298924:
  FUN_80255a48();
  return;
}



// ===== 8029893c FUN_8029893c =====

void FUN_8029893c(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  code *pcVar3;
  byte bVar4;
  uint uVar5;
  undefined1 *extraout_r4;
  undefined1 *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined2 local_118;
  undefined2 local_116;
  undefined1 local_114 [276];
  
  FUN_80255a08();
  bVar4 = DAT_8053f006;
  pcVar3 = DAT_8053efd4;
  FUN_8028d290((int *)&DAT_8053efd8);
  DAT_8053f006 = 0;
  if (param_4 == 0) {
    puVar6 = local_114;
    uVar5 = 0xf8;
    if (param_3 < 0xf8) {
      uVar5 = param_3;
    }
    uVar7 = uVar5 & 0xffff;
    local_116 = (undefined2)uVar5;
    local_118 = 0;
    if (uVar7 != 0) {
      uVar9 = uVar7 >> 3;
      puVar8 = extraout_r4;
      if (uVar9 != 0) {
        do {
          *puVar6 = *puVar8;
          puVar6[1] = puVar8[1];
          puVar6[2] = puVar8[2];
          puVar6[3] = puVar8[3];
          puVar6[4] = puVar8[4];
          puVar6[5] = puVar8[5];
          puVar6[6] = puVar8[6];
          puVar1 = puVar8 + 7;
          puVar8 = puVar8 + 8;
          puVar6[7] = *puVar1;
          puVar6 = puVar6 + 8;
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
        uVar7 = uVar5 & 7;
        if (uVar7 == 0) goto LAB_80298a44;
      }
      do {
        uVar2 = *puVar8;
        puVar8 = puVar8 + 1;
        *puVar6 = uVar2;
        puVar6 = puVar6 + 1;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  else {
    local_116 = 0;
    local_118 = 9;
    local_114[0] = 0;
  }
LAB_80298a44:
  FUN_8000443c(-0x7fac1000,0,6);
  if (((bVar4 & 1) != 0) && (DAT_8053efd4 = (code *)0x0, pcVar3 != (code *)0x0)) {
    (*pcVar3)(&local_118);
  }
  FUN_80255a54();
  return;
}



// ===== 80298a94 FUN_80298a94 =====

void FUN_80298a94(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  uint in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar2;
  
  uVar1 = 0x1f;
  uVar2 = FUN_8029893c(0,0,0,0x1f);
  FUN_8029b998(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0,0x1f,uVar1,in_r7,
               in_r8,in_r9,in_r10);
  return;
}



// ===== 80298ad4 FUN_80298ad4 =====

bool FUN_80298ad4(void)

{
  bool bVar1;
  
  FUN_8000443c(-0x7fac26a8,0,0x27c4);
  DAT_80540118 = 0;
  FUN_80297f88();
  FUN_80293170();
  FUN_8029b888(2);
  FUN_802997c4();
  bVar1 = FUN_80295580();
  return bVar1;
}



// ===== 80298b30 FUN_80298b30 =====

undefined4 FUN_80298b30(byte param_1,byte *param_2,int param_3)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  
  if ((param_1 & 4) == 0) {
    puVar1 = &DAT_8053d958;
    iVar2 = 0;
    iVar3 = 2;
    while( true ) {
      if (puVar1[0x558] == '\0') break;
      puVar1 = puVar1 + 8;
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) {
        return 3;
      }
    }
    if ((param_1 & 2) != 0) {
      if (param_3 == 0) {
        return 5;
      }
      (&DAT_8053deac)[iVar2 * 2] = param_3;
    }
    (&DAT_8053deb0)[iVar2 * 8] = param_1;
    *param_2 = (byte)iVar2;
    return 0;
  }
  if (*param_2 < 2) {
    (&DAT_8053deb0)[(uint)*param_2 * 8] = 0;
    return 0;
  }
  return 5;
}



// ===== 80298bec FUN_80298bec =====

void FUN_80298bec(undefined4 param_1,undefined4 param_2,ushort *param_3)

{
  byte bVar1;
  ushort uVar2;
  ushort *puVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined2 *puVar9;
  ulonglong uVar10;
  
  uVar10 = FUN_80255a08();
  uVar7 = (uint)(uVar10 >> 0x20);
  if (0x1ffffffff < uVar10) {
    uVar7 = 0x80;
  }
  if (param_3 != (ushort *)0x0) {
    bVar1 = *(byte *)(param_3 + 4);
    uVar8 = 0;
    puVar9 = &DAT_8053d98c;
    do {
      if ((*(char *)((int)puVar9 + 0x119) != '\0') &&
         (iVar4 = FUN_802592d8((int)(puVar9 + 4),(int)uVar10,6), iVar4 == 0)) break;
      uVar8 = uVar8 + 1;
      puVar9 = puVar9 + 0x8e;
    } while (uVar8 < 4);
    uVar8 = uVar8 & 0xff;
    if (uVar8 != 4) {
      iVar4 = uVar8 * 0x22;
      uVar5 = bVar1 & 0xef;
      if ((((bVar1 & 0xef) == 0) ||
          (puVar6 = FUN_802966a4(),
          (*(byte *)(uVar5 + 0x8057737b) & puVar6[*(byte *)(uVar5 + 0x80577377)]) != 0)) &&
         (((bVar1 & 0xef) != (uint)(byte)(&DAT_8053de44)[iVar4] ||
          (((bVar1 & 0xef) != 0 &&
           ((*param_3 < *(ushort *)(&DAT_8053de42 + iVar4) ||
            (*(ushort *)(&DAT_8053de42 + iVar4) < param_3[1])))))))) {
        if ((uVar7 != 0x80) && (((&DAT_8053deb0)[(uVar7 & 0xff) * 8] & 1) != 0)) {
          uVar2 = param_3[1];
          puVar3 = (ushort *)(uVar7 * 10 + iVar4 + -0x7fac21dc);
          *puVar3 = *param_3;
          puVar3[1] = uVar2;
          uVar2 = param_3[3];
          puVar3[2] = param_3[2];
          puVar3[3] = uVar2;
          puVar3[4] = param_3[4];
          (&DAT_8053de45)[iVar4] = 1;
        }
        if ((((&DAT_8053de44)[iVar4] != '\x01') && ((&DAT_8053de44)[iVar4] != '\x04')) &&
           (DAT_8053debc == '\x04')) {
          FUN_802992b8(uVar7,uVar8,param_3);
        }
      }
    }
  }
  FUN_80255a54();
  return;
}



// ===== 80298dbc FUN_80298dbc =====

undefined4 FUN_80298dbc(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  uint uVar4;
  
  uVar4 = 0;
  puVar3 = &DAT_8053d98c;
  do {
    if ((*(char *)((int)puVar3 + 0x119) != '\0') &&
       (iVar1 = FUN_802592d8((int)(puVar3 + 4),param_1,6), iVar1 == 0)) break;
    uVar4 = uVar4 + 1;
    puVar3 = puVar3 + 0x8e;
  } while (uVar4 < 4);
  if ((uVar4 & 0xff) == 4) {
    uVar2 = 7;
  }
  else {
    uVar2 = 0;
    *param_2 = (&DAT_8053de44)[(uVar4 & 0xff) * 0x22];
  }
  return uVar2;
}



// ===== 80298e74 FUN_80298e74 =====

void FUN_80298e74(void)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = (code *)0x0;
  uVar1 = (uint)DAT_8053debd;
  if ((uVar1 != 0x80) && (((&DAT_8053deb0)[uVar1 * 8] & 2) != 0)) {
    UNRECOVERED_JUMPTABLE = (code *)(&DAT_8053deac)[uVar1 * 2];
  }
  DAT_8053deb0 = 0;
  DAT_8053debc = 4;
  DAT_8053deb8 = 0;
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x80298ee4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(&DAT_8053de04,5,0xc,0);
  return;
}



// ===== 80298eec FUN_80298eec =====

void FUN_80298eec(int param_1)

{
  FUN_8000443c(param_1 * 0x22 + -0x7fac21dc,0,0x22);
  (&DAT_8053de44)[param_1 * 0x22] = 0;
  return;
}



// ===== 80298f3c FUN_80298f3c =====

ushort * FUN_80298f3c(ushort *param_1,ushort *param_2,ushort *param_3)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  
  if (param_1 == (ushort *)0x0) {
    uVar3 = param_2[1];
    *param_3 = *param_2;
    param_3[1] = uVar3;
    uVar3 = param_2[3];
    param_3[2] = param_2[2];
    param_3[3] = uVar3;
    param_3[4] = param_2[4];
    return param_2;
  }
  bVar1 = *(byte *)(param_2 + 4);
  if ((bVar1 == 0) || (bVar2 = *(byte *)(param_1 + 4), bVar2 == 0)) {
    return (ushort *)0x0;
  }
  if ((bVar2 & 0x10) != 0) {
    uVar3 = param_1[1];
    *param_3 = *param_1;
    param_3[1] = uVar3;
    uVar3 = param_1[3];
    param_3[2] = param_1[2];
    param_3[3] = uVar3;
    param_3[4] = param_1[4];
    *(byte *)(param_3 + 4) = *(byte *)(param_3 + 4) & 0xef;
    return param_3;
  }
  if ((bVar1 & 0x10) != 0) {
    uVar3 = param_2[1];
    *param_3 = *param_2;
    param_3[1] = uVar3;
    uVar3 = param_2[3];
    param_3[2] = param_2[2];
    param_3[3] = uVar3;
    param_3[4] = param_2[4];
    *(byte *)(param_3 + 4) = *(byte *)(param_3 + 4) & 0xef;
    return param_3;
  }
  bVar1 = (&DAT_80348428)[(byte)((bVar1 + (bVar2 - 1) * '\x03') - 1)];
  if (bVar1 == 2) {
    uVar3 = param_2[1];
    *param_3 = *param_2;
    param_3[1] = uVar3;
    uVar3 = param_2[3];
    param_3[2] = param_2[2];
    param_3[3] = uVar3;
    param_3[4] = param_2[4];
    return param_2;
  }
  if (bVar1 < 2) {
    if (bVar1 != 0) {
      uVar3 = param_1[1];
      *param_3 = *param_1;
      param_3[1] = uVar3;
      uVar3 = param_1[3];
      param_3[2] = param_1[2];
      param_3[3] = uVar3;
      param_3[4] = param_1[4];
      return param_1;
    }
  }
  else if (bVar1 < 4) {
    *(byte *)(param_3 + 4) = bVar2;
    uVar3 = *param_2;
    if (*param_1 < *param_2) {
      uVar3 = *param_1;
    }
    *param_3 = uVar3;
    uVar3 = param_2[1];
    if (param_2[1] < param_1[1]) {
      uVar3 = param_1[1];
    }
    param_3[1] = uVar3;
    if (*param_3 < uVar3) {
      return (ushort *)0x0;
    }
    if (*(char *)(param_3 + 4) == '\x02') {
      uVar3 = param_2[2];
      if (param_2[2] < param_1[2]) {
        uVar3 = param_1[2];
      }
      param_3[2] = uVar3;
      uVar3 = param_2[3];
      if (param_2[3] < param_1[3]) {
        uVar3 = param_1[3];
      }
      param_3[3] = uVar3;
    }
    return param_3;
  }
  return (ushort *)0x0;
}



// ===== 80299158 FUN_80299158 =====

void FUN_80299158(undefined4 param_1,undefined4 param_2,ushort *param_3,ushort *param_4)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_80255a08();
  puVar4 = (ushort *)uVar6;
  puVar2 = (ushort *)0x0;
  if ((param_3 == (ushort *)0x0) || ((param_3[4] & 0x1000) == 0)) {
    puVar5 = &DAT_8053d958;
    iVar3 = 0;
    do {
      if ((puVar5[0x558] & 1) != 0) {
        if ((*(char *)(puVar4 + 4) == '\0') ||
           (puVar2 = FUN_80298f3c(puVar2,puVar4,param_4), puVar2 == (ushort *)0x0))
        goto LAB_802992a0;
        puVar2 = param_4;
      }
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 5;
      puVar5 = puVar5 + 8;
    } while (iVar3 < 2);
    if (puVar2 == (ushort *)0x0) {
      if (param_3 != (ushort *)0x0) {
        uVar1 = param_3[1];
        *param_4 = *param_3;
        param_4[1] = uVar1;
        uVar1 = param_3[3];
        param_4[2] = param_3[2];
        param_4[3] = uVar1;
        param_4[4] = param_3[4];
      }
    }
    else if ((int)((ulonglong)uVar6 >> 0x20) == 0x80) {
      FUN_80298f3c(param_3,puVar2,param_4);
    }
  }
  else {
    uVar1 = param_3[1];
    *param_4 = *param_3;
    param_4[1] = uVar1;
    uVar1 = param_3[3];
    param_4[2] = param_3[2];
    param_4[3] = uVar1;
    param_4[4] = param_3[4];
    *(byte *)(param_4 + 4) = *(byte *)(param_4 + 4) & 0xef;
  }
LAB_802992a0:
  FUN_80255a54();
  return;
}



// ===== 802992b8 FUN_802992b8 =====

/* WARNING: Removing unreachable block (ram,0x802993c4) */

undefined4 FUN_802992b8(undefined4 param_1,int param_2,ushort *param_3)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  ushort local_28;
  ushort local_26;
  undefined2 local_24;
  undefined2 local_22;
  byte local_20;
  
  iVar2 = param_2 * 0x22;
  uVar5 = 0;
  local_20 = FUN_80299158(param_1,iVar2 + -0x7fac21dc,param_3,&local_28);
  if ((&DAT_8053de44)[iVar2] == local_20) {
    if ((local_20 == 0) ||
       ((*(ushort *)(&DAT_8053de42 + iVar2) <= local_28 &&
        (local_26 <= *(ushort *)(&DAT_8053de42 + iVar2))))) {
      return 0xd;
    }
    uVar5 = 1;
  }
  (&DAT_8053de45)[iVar2] = uVar5;
  if ((local_20 != 0) && ((&DAT_8053de44)[iVar2] != '\0')) {
    (&DAT_8053de45)[iVar2] = 1;
  }
  piVar3 = FUN_8028a274(2);
  if (piVar3 == (int *)0x0) {
    uVar4 = 3;
  }
  else {
    if ((&DAT_8053de45)[iVar2] == '\x01') {
      local_20 = 0;
    }
    DAT_8053debc = (char)param_2;
    DAT_8053debd = (undefined1)param_1;
    if (local_20 == 2) {
      FUN_802a0be4(piVar3,(uint)(ushort)(&DAT_8053d98c)[param_2 * 0x8e],local_28,local_26,local_24,
                   local_22);
    }
    else if (local_20 < 2) {
      if (local_20 == 0) {
        bVar1 = (&DAT_8053de44)[iVar2];
        if (bVar1 == 3) {
          FUN_802a0de8(piVar3,(uint)(ushort)(&DAT_8053d98c)[param_2 * 0x8e]);
        }
        else if ((bVar1 < 3) && (1 < bVar1)) {
          FUN_802a0cb0(piVar3,(uint)(ushort)(&DAT_8053d98c)[param_2 * 0x8e]);
        }
        else {
          DAT_8053debc = '\x04';
        }
      }
      else {
        FUN_802a0b30(piVar3,(uint)(ushort)(&DAT_8053d98c)[param_2 * 0x8e],(uint)local_28,
                     (uint)local_26);
      }
    }
    else if (local_20 < 4) {
      FUN_802a0d34(piVar3,(uint)(ushort)(&DAT_8053d98c)[param_2 * 0x8e],(uint)local_28,
                   (uint)local_26);
    }
    else {
      DAT_8053debc = '\x04';
    }
    if (DAT_8053debc == '\x04') {
      FUN_8028a35c((int)piVar3);
    }
    uVar4 = 1;
  }
  return uVar4;
}



// ===== 802994ec FUN_802994ec =====

void FUN_802994ec(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (DAT_8053debc < 4) {
    if (param_1 == 0) {
      uVar2 = 4;
      (&DAT_8053de44)[(uint)DAT_8053debc * 0x22] = 4;
    }
    else {
      uVar2 = 5;
    }
    uVar1 = (uint)DAT_8053debd;
    if ((uVar1 != 0x80) && (((&DAT_8053deb0)[uVar1 * 8] & 2) != 0)) {
      (*(code *)(&DAT_8053deac)[uVar1 * 2])
                (&DAT_8053d994 + (uint)DAT_8053debc * 0x11c,uVar2,0,param_1);
    }
    DAT_8053debc = 4;
  }
  return;
}



// ===== 8029959c FUN_8029959c =====

void FUN_8029959c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  undefined *puVar6;
  int iVar7;
  undefined8 extraout_f1;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 in_stack_ffffffd8;
  
  uVar9 = FUN_80255a00();
  uVar5 = (uint)uVar9;
  uVar8 = extraout_f1;
  uVar2 = FUN_8029318c(uVar5);
  uVar2 = uVar2 & 0xff;
  if (uVar2 < 4) {
    iVar7 = uVar2 * 0x11c;
    if (((param_11 == 0) && ((&DAT_8053d990)[uVar2 * 0x8e] != 0)) &&
       (uVar3 = FUN_8029a514(), (uVar3 & 0xff) == 0)) {
      (&DAT_8053d990)[uVar2 * 0x8e] = 0;
      if (4 < DAT_80540118) {
        FUN_8028cc84(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0004,
                     s_btm_mode_change_AFTER_unsniffing_80393ec0,uVar5,
                     (uint)(ushort)(&DAT_8053d98e)[uVar2 * 0x8e],param_13,param_14,param_15,param_16
                     ,in_stack_ffffffd8);
      }
      FUN_802a0468((uint)(ushort)(&DAT_8053d98c)[uVar2 * 0x8e],
                   (uint)(ushort)(&DAT_8053d98e)[uVar2 * 0x8e]);
    }
    iVar1 = uVar2 * 0x22;
    (&DAT_8053de44)[iVar1] = (char)param_11;
    *(short *)(&DAT_8053de42 + iVar1) = (short)param_12;
    if ((param_11 == 0) && ((&DAT_8053de2c)[iVar1] == '\x01')) {
      (&DAT_8053de2c)[iVar1] = 0;
    }
    if ((param_11 == 0) && ((&DAT_8053de36)[iVar1] == '\x01')) {
      (&DAT_8053de36)[iVar1] = 0;
    }
    if ((&DAT_8053de45)[iVar1] == '\x01') {
      FUN_802992b8(0x80,uVar2,(ushort *)0x0);
    }
    iVar1 = 0;
    puVar6 = &DAT_8053d958;
    do {
      if ((puVar6[0x558] & 2) != 0) {
        (**(code **)(puVar6 + 0x554))
                  (&DAT_8053d994 + iVar7,param_11,param_12,(int)((ulonglong)uVar9 >> 0x20));
      }
      iVar1 = iVar1 + 1;
      puVar6 = puVar6 + 8;
    } while (iVar1 < 2);
    if ((&DAT_8053daa7)[iVar7] == '\x01') {
      puVar6 = FUN_80295360((int)(&DAT_8053d994 + iVar7));
      if ((puVar6 == (undefined *)0x0) || ((puVar6[0x76] & 4) == 0)) {
        uVar2 = countLeadingZeros((uint)(byte)(&DAT_8053daa6)[iVar7]);
        bVar4 = FUN_802a0e6c(&DAT_8053d994 + iVar7,(char)(uVar2 >> 5));
        if (bVar4) {
          (&DAT_8053daa7)[iVar7] = 0;
          goto LAB_802997ac;
        }
      }
      else {
        bVar4 = FUN_802a0574(uVar5,0);
        if (bVar4) {
          (&DAT_8053daa7)[iVar7] = 2;
          goto LAB_802997ac;
        }
      }
      (&DAT_8053daa7)[iVar7] = 0;
      if (DAT_8053df84 != (code *)0x0) {
        DAT_8053df7c = (undefined1)((ulonglong)uVar9 >> 0x20);
        (*DAT_8053df84)(&DAT_8053df7c);
        DAT_8053df84 = (code *)0x0;
      }
    }
  }
LAB_802997ac:
  FUN_80255a4c();
  return;
}



// ===== 802997c4 FUN_802997c4 =====

void FUN_802997c4(void)

{
  DAT_8053f24e = 0xffff;
  DAT_8053f250 = DAT_80348438;
  DAT_8053f254 = DAT_8034843c;
  DAT_8053f258 = DAT_80348440;
  DAT_8053f25c = DAT_80348444;
  DAT_8053f261 = 2;
  return;
}



// ===== 80299808 FUN_80299808 =====

void FUN_80299808(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined1 *param_11,undefined4 *param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  ushort uVar8;
  undefined4 *puVar9;
  undefined8 extraout_f1;
  undefined8 uVar10;
  ulonglong uVar11;
  undefined4 in_stack_ffffffe8;
  
  uVar11 = FUN_80255a08();
  puVar9 = (undefined4 *)0x0;
  puVar6 = param_11;
  puVar7 = param_12;
  uVar10 = extraout_f1;
  piVar5 = FUN_8028a274(2);
  if (piVar5 == (int *)0x0) {
    if (DAT_80540118 != '\0') {
      FUN_8028cc54(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0000,
                   s_btm_esco_conn_rsp__>_No_Resource_80393f00,puVar6,puVar7,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
  }
  else {
    if (uVar11 < 0x300000000) {
      puVar9 = &DAT_8053f1ac + (int)(uVar11 >> 0x20) * 0xd;
    }
    if ((int)uVar11 == 0) {
      FUN_80294c94(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      *(undefined2 *)(puVar9 + 2) = 3;
      if ((DAT_8053f260 == '\0') || (*(char *)((int)puVar9 + 0x2e) != '\x02')) {
        FUN_8029fee8((undefined2 *)piVar5,param_11,0);
      }
      else {
        if (param_12 != (undefined4 *)0x0) {
          uVar4 = param_12[1];
          puVar9[5] = *param_12;
          puVar9[6] = uVar4;
          uVar4 = param_12[3];
          puVar9[7] = param_12[2];
          puVar9[8] = uVar4;
        }
        uVar2 = DAT_8053f25c._0_2_;
        *(ushort *)(puVar9 + 8) = DAT_8053f25c._0_2_;
        uVar1 = uVar2 & DAT_8053dfae;
        uVar8 = uVar1 & 0x3f;
        if ((uVar1 & 0x38) == 0) {
          uVar8 = uVar8 | 8;
        }
        if (2 < DAT_8053df8e) {
          uVar8 = uVar8 | (uVar2 | DAT_8053dfae) & 0x3c0;
        }
        FUN_802a09e8(piVar5,param_11,puVar9[5],puVar9[6],*(undefined2 *)(puVar9 + 7),
                     *(undefined2 *)((int)puVar9 + 0x1e),*(undefined1 *)((int)puVar9 + 0x22),uVar8);
        *(ushort *)(puVar9 + 8) = uVar8;
      }
    }
    else {
      if (puVar9 != (undefined4 *)0x0) {
        uVar3 = countLeadingZeros(*(ushort *)(puVar9 + 2) - 2);
        *(short *)(puVar9 + 2) = (short)(uVar3 >> 5);
      }
      if (DAT_8053f260 == '\0') {
        FUN_8029ff48((undefined2 *)piVar5,param_11,(char)uVar11);
      }
      else {
        FUN_802a0ad0((undefined2 *)piVar5,param_11,(char)uVar11);
      }
    }
  }
  FUN_80255a54();
  return;
}



// ===== 802999e4 FUN_802999e4 =====

void FUN_802999e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,undefined4 param_12,
                 uint param_13,uint param_14,uint param_15,uint param_16)

{
  int iVar1;
  ushort uVar2;
  bool bVar3;
  char cVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined8 extraout_f1;
  undefined8 uVar8;
  undefined8 extraout_f1_00;
  undefined8 uVar9;
  undefined4 in_stack_ffffffc8;
  
  uVar9 = FUN_802559f0();
  uVar7 = 0;
  puVar6 = &DAT_8053f1ac;
  uVar8 = extraout_f1;
  do {
    if (((*(short *)(puVar6 + 2) == 6) && (param_11 == 0)) && ((int)((ulonglong)uVar9 >> 0x20) == 0)
       ) {
      uVar2 = FUN_802940e8((int)(puVar6 + 10));
      if ((uint)uVar9 == (uint)uVar2) {
        if (2 < DAT_80540118) {
          uVar8 = FUN_8028cc84(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0002
                               ,s_btm_sco_chk_pend_unpark__>__e_SC_80393fdc,(uint)uVar2,
                               (uint)DAT_8053f261,param_13,param_14,param_15,param_16,
                               in_stack_ffffffc8);
        }
        uVar8 = FUN_80294c94(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        if (DAT_8053f260 == '\0') {
          bVar3 = FUN_8029fe5c((uint)uVar2,(*(ushort *)(puVar6 + 8) & 7) << 5);
          if (bVar3) {
LAB_80299b38:
            iVar1 = 1;
          }
          else {
            iVar1 = 3;
          }
        }
        else {
          param_15 = (*(ushort *)(puVar6 + 8) & DAT_8053dfae) & 0x3f;
          if (2 < DAT_8053df8e) {
            param_15 = param_15 | (*(ushort *)(puVar6 + 8) | DAT_8053dfae) & 0x3c0;
          }
          if (2 < DAT_80540118) {
            param_16 = param_15;
            FUN_8028cce4(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0002,
                         s_txbw_0x_x__rxbw_0x_x__lat_0x_x__v_80393f8c,puVar6[5],puVar6[6],
                         (uint)*(ushort *)(puVar6 + 7),(uint)*(ushort *)((int)puVar6 + 0x1e),
                         (uint)*(byte *)((int)puVar6 + 0x22),param_15,in_stack_ffffffc8);
          }
          param_13 = (uint)*(ushort *)((int)puVar6 + 0x1e);
          param_14 = (uint)*(byte *)((int)puVar6 + 0x22);
          uVar5 = (undefined2)param_15;
          cVar4 = FUN_802a08ec((uint)uVar2,puVar6[5],puVar6[6],*(undefined2 *)(puVar6 + 7),
                               *(ushort *)((int)puVar6 + 0x1e),*(byte *)((int)puVar6 + 0x22),uVar5);
          uVar8 = extraout_f1_00;
          if (cVar4 != '\0') {
            *(undefined2 *)(puVar6 + 8) = uVar5;
            goto LAB_80299b38;
          }
          iVar1 = 3;
        }
        if (iVar1 == 1) {
          *(undefined2 *)(puVar6 + 2) = 3;
        }
      }
    }
    uVar7 = uVar7 + 1;
    puVar6 = puVar6 + 0xd;
    if (2 < uVar7) {
      FUN_80255a3c();
      return;
    }
  } while( true );
}



// ===== 80299b70 FUN_80299b70 =====

void FUN_80299b70(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  ushort uVar6;
  uint uVar7;
  undefined1 uVar8;
  undefined8 extraout_f1;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auStackY_2c [4];
  undefined4 in_stack_ffffffd8;
  undefined1 auStack_22 [2];
  undefined1 auStack_20 [3];
  undefined1 local_1d;
  
  uVar10 = FUN_80255a0c();
  puVar1 = (undefined1 *)((ulonglong)uVar10 >> 0x20);
  puVar4 = &DAT_8053d958;
  uVar7 = 0;
  puVar5 = &DAT_8053f1ac;
  uVar3 = param_11;
  uVar9 = extraout_f1;
  do {
    uVar8 = (undefined1)param_11;
    if (((*(short *)(puVar5 + 2) == 1) && (*(char *)((int)puVar5 + 0xd) != '\0')) ||
       (*(short *)(puVar5 + 2) == 3)) {
      uVar3 = 6;
      iVar2 = FUN_802592d8((int)(puVar5 + 10),(int)puVar1,6);
      if (iVar2 == 0) {
        *(undefined1 *)((int)puVar5 + 0xd) = 1;
        *(undefined1 *)((int)puVar5 + 0x2e) = uVar8;
        uVar9 = FUN_80004338((uint)(puVar5 + 10),(uint)puVar1,6);
        if (puVar5[4] == 0) {
          FUN_80299808(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar7 & 0xffff,
                       0,puVar1,(undefined4 *)0x0,param_13,param_14,param_15,param_16);
        }
        else {
          FUN_80004338((uint)(auStackY_2c + 6),(uint)puVar1,6);
          FUN_80004338((uint)auStack_20,(uint)uVar10,3);
          *(undefined2 *)(puVar5 + 2) = 2;
          local_1d = uVar8;
          (*(code *)puVar5[4])(2,auStackY_2c + 4);
        }
        goto LAB_80299d38;
      }
    }
    uVar7 = uVar7 + 1;
    puVar5 = puVar5 + 0xd;
  } while (uVar7 < 3);
  if (DAT_8053f1a8 != (code *)0x0) {
    puVar5 = &DAT_8053f1ac;
    uVar6 = 0;
    iVar2 = 3;
    do {
      if (*(short *)(puVar5 + 2) == 0) {
        *(undefined1 *)(puVar5 + 3) = 0;
        uVar3 = 6;
        *(undefined2 *)(puVar5 + 2) = 1;
        *(undefined1 *)((int)puVar5 + 0x2e) = uVar8;
        uVar9 = FUN_80004338((uint)(puVar5 + 10),(uint)puVar1,6);
        *(undefined1 *)((int)puVar5 + 0xd) = 1;
        break;
      }
      uVar6 = uVar6 + 1;
      puVar5 = puVar5 + 0xd;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    if (uVar6 < 3) {
      (*DAT_8053f1a8)();
      goto LAB_80299d38;
    }
  }
  if (1 < DAT_80540118) {
    uVar9 = FUN_8028cc54(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0001,
                         s_btm_sco_conn_req__No_one_wants_t_8039402c,uVar3,puVar4,param_13,param_14,
                         param_15,param_16,in_stack_ffffffd8);
  }
  FUN_80299808(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,3,0xd,puVar1,
               (undefined4 *)0x0,param_13,param_14,param_15,param_16);
LAB_80299d38:
  FUN_80255a58();
  return;
}



// ===== 80299d50 FUN_80299d50 =====

void FUN_80299d50(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined2 param_11,undefined2 *param_12)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined8 extraout_f1;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_80255a00();
  iVar3 = (int)((ulonglong)uVar8 >> 0x20);
  DAT_8053f24e = (undefined2)((ulonglong)uVar8 >> 0x20);
  puVar6 = &DAT_8053f1ac;
  uVar5 = 0;
  uVar7 = extraout_f1;
  while (((sVar1 = *(short *)(puVar6 + 2), 2 < (ushort)(sVar1 - 1U) ||
          (*(char *)((int)puVar6 + 0xd) == '\0')) ||
         (((int)uVar8 != 0 && (iVar4 = FUN_802592d8((int)(puVar6 + 10),(int)uVar8,6), iVar4 != 0))))
        ) {
    uVar5 = uVar5 + 1;
    puVar6 = puVar6 + 0xd;
    if (2 < uVar5) {
LAB_80299ed8:
      FUN_80255a4c();
      return;
    }
  }
  if (iVar3 == 0) {
    *(undefined2 *)(puVar6 + 2) = 4;
    *(undefined2 *)((int)puVar6 + 10) = param_11;
    if (DAT_8053f260 == '\0') {
      *(undefined1 *)((int)puVar6 + 0x2e) = 0;
      if (sVar1 == 1) {
        FUN_8029a1f8(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      }
    }
    else if (param_12 != (undefined2 *)0x0) {
      uVar2 = param_12[1];
      *(undefined2 *)(puVar6 + 9) = *param_12;
      *(undefined2 *)((int)puVar6 + 0x26) = uVar2;
      uVar2 = param_12[3];
      *(undefined2 *)(puVar6 + 10) = param_12[2];
      *(undefined2 *)((int)puVar6 + 0x2a) = uVar2;
      *(undefined2 *)(puVar6 + 0xb) = param_12[4];
      *(undefined2 *)((int)puVar6 + 0x2e) = param_12[5];
      *(undefined2 *)(puVar6 + 0xc) = param_12[6];
    }
    (*(code *)*puVar6)(uVar5 & 0xffff);
  }
  else if (sVar1 == 3) {
    if (iVar3 != 0x23) {
      *(undefined2 *)(puVar6 + 2) = 0;
      (*(code *)puVar6[1])(uVar5 & 0xffff);
    }
  }
  else {
    *(undefined2 *)(puVar6 + 2) = 1;
  }
  goto LAB_80299ed8;
}



// ===== 80299ef0 FUN_80299ef0 =====

undefined4 FUN_80299ef0(uint param_1)

{
  short sVar1;
  bool bVar2;
  
  if ((2 < param_1) || (sVar1 = (&DAT_8053f1b4)[param_1 * 0x1a], sVar1 == 0)) {
    return 7;
  }
  if (((&DAT_8053f1b6)[param_1 * 0x1a] == -1) || (sVar1 == 6)) {
    (&DAT_8053f1b6)[param_1 * 0x1a] = 0xffff;
    (&DAT_8053f1b4)[param_1 * 0x1a] = 0;
    (&DAT_8053f1bc)[param_1 * 0xd] = 0;
    return 0;
  }
  (&DAT_8053f1b4)[param_1 * 0x1a] = 5;
  bVar2 = FUN_8029fdd4((uint)(ushort)(&DAT_8053f1b6)[param_1 * 0x1a],0x13);
  if (bVar2) {
    return 1;
  }
  (&DAT_8053f1b4)[param_1 * 0x1a] = sVar1;
  return 3;
}



// ===== 80299fa8 FUN_80299fa8 =====

void FUN_80299fa8(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  puVar3 = &DAT_8053f1ac;
  uVar2 = 0;
  do {
    if ((*(char *)((int)puVar3 + 0xd) != '\0') &&
       (iVar1 = FUN_802592d8((int)(puVar3 + 10),param_1,6), iVar1 == 0)) {
      FUN_80299ef0(uVar2 & 0xffff);
    }
    uVar2 = uVar2 + 1;
    puVar3 = puVar3 + 0xd;
  } while (uVar2 < 3);
  return;
}



// ===== 8029a02c FUN_8029a02c =====

void FUN_8029a02c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,undefined2 param_10)

{
  uint uVar1;
  undefined4 *puVar2;
  short sVar3;
  int iVar4;
  
  uVar1 = 0;
  if ((DAT_8053f1b4 < 7) && (1 < DAT_8053f1b4)) {
    uVar1 = 1;
  }
  if ((DAT_8053f1e8 < 7) && (1 < DAT_8053f1e8)) {
    uVar1 = uVar1 + 1;
  }
  if ((DAT_8053f21c < 7) && (1 < DAT_8053f21c)) {
    uVar1 = uVar1 + 1;
  }
  DAT_8053f24e = param_10;
  if (uVar1 < 2) {
    FUN_80294c94(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  sVar3 = 0;
  puVar2 = &DAT_8053f1ac;
  iVar4 = 3;
  while (((*(short *)(puVar2 + 2) == 0 || (*(short *)(puVar2 + 2) == 1)) ||
         (*(ushort *)((int)puVar2 + 10) != param_9))) {
    sVar3 = sVar3 + 1;
    puVar2 = puVar2 + 0xd;
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      return;
    }
  }
  *(undefined2 *)(puVar2 + 2) = 0;
  *(undefined2 *)((int)puVar2 + 10) = 0xffff;
  *(undefined1 *)((int)puVar2 + 0xd) = 0;
  puVar2[4] = 0;
  (*(code *)puVar2[1])(sVar3);
  return;
}



// ===== 8029a140 FUN_8029a140 =====

void FUN_8029a140(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  puVar3 = &DAT_8053f1ac;
  uVar2 = 0;
  do {
    if ((*(short *)(puVar3 + 2) != 0) &&
       ((param_1 == 0 ||
        ((iVar1 = FUN_802592d8((int)(puVar3 + 10),param_1,6), iVar1 == 0 &&
         (*(char *)((int)puVar3 + 0xd) != '\0')))))) {
      *(undefined2 *)(puVar3 + 2) = 0;
      puVar3[4] = 0;
      (*(code *)puVar3[1])(uVar2 & 0xffff);
    }
    uVar2 = uVar2 + 1;
    puVar3 = puVar3 + 0xd;
  } while (uVar2 < 3);
  return;
}



// ===== 8029a1f4 thunk_FUN_8028a35c =====

void thunk_FUN_8028a35c(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 != 0) {
    puVar3 = (undefined4 *)(param_1 + -8);
    if (((uint)puVar3 & 1) == 0) {
      if (*(byte *)(param_1 + -4) < 9) {
        uVar1 = (uint)(ushort)(&DAT_80539a90)[(uint)*(byte *)(param_1 + -4) * 8];
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0;
    }
    if ((param_1 + uVar1 & 1) == 0) {
      iVar2 = *(int *)(param_1 + uVar1);
      uVar1 = (0xddbaddbaU - iVar2 | iVar2 + 0x22452246U) >> 0x1f;
    }
    else {
      uVar1 = 1;
    }
    if (uVar1 == 0) {
      if (*(char *)(param_1 + -2) != '\x01') {
        FUN_8028b7ec();
        return;
      }
      if (8 < *(byte *)(param_1 + -4)) {
        FUN_8028b7ec();
        return;
      }
      FUN_8028b7a8();
      uVar1 = (uint)*(byte *)(param_1 + -4);
      if ((undefined4 *)(&DAT_80539a8c)[uVar1 * 4] == (undefined4 *)0x0) {
        (&DAT_80539a88)[uVar1 * 4] = puVar3;
      }
      else {
        *(undefined4 *)(&DAT_80539a8c)[uVar1 * 4] = puVar3;
      }
      (&DAT_80539a8c)[uVar1 * 4] = puVar3;
      *puVar3 = 0;
      *(undefined1 *)(param_1 + -2) = 0;
      *(undefined1 *)(param_1 + -3) = 0xf0;
      if ((&DAT_80539a94)[uVar1 * 8] != 0) {
        (&DAT_80539a94)[uVar1 * 8] = (&DAT_80539a94)[uVar1 * 8] + -1;
      }
      FUN_8028b784();
      return;
    }
  }
  FUN_8028b7ec();
  return;
}



// ===== 8029a1f8 FUN_8029a1f8 =====

void FUN_8029a1f8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  char cVar2;
  ushort *puVar3;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  uint uVar4;
  undefined8 extraout_f1;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined4 in_stack_ffffffe8;
  
  uVar6 = FUN_80255a0c();
  iVar1 = (int)(uVar6 >> 0x20);
  puVar3 = (ushort *)uVar6;
  if ((uVar6 < 0x300000000) && ((&DAT_8053f1b4)[iVar1 * 0x1a] == 4)) {
    if (((&DAT_8053f1da)[iVar1 * 0x34] == '\0') || (DAT_8053f260 == '\0')) {
      (&DAT_8053f1cc)[iVar1 * 0x1a] = puVar3[1] & DAT_8053dfae & 7;
      if (2 < DAT_80540118) {
        FUN_8028cc84(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0002,
                     s_BTM_ChangeEScoLinkParms__>_SCO_L_80394148,
                     (uint)(ushort)(&DAT_8053f1b6)[iVar1 * 0x1a],
                     (uint)(ushort)(&DAT_8053f1cc)[iVar1 * 0x1a],in_r7,in_r8,in_r9,in_r10,
                     in_stack_ffffffe8);
      }
      FUN_802a0468((uint)(ushort)(&DAT_8053f1b6)[iVar1 * 0x1a],
                   ((ushort)(&DAT_8053f1cc)[iVar1 * 0x1a] & 7) << 5);
    }
    else {
      uVar4 = (puVar3[1] & DAT_8053dfae) & 0x3f;
      if (2 < DAT_8053df8e) {
        uVar4 = uVar4 | (puVar3[1] | DAT_8053dfae) & 0x3c0;
      }
      uVar5 = extraout_f1;
      if (2 < DAT_80540118) {
        uVar5 = FUN_8028cc6c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             0xd0002,s_BTM_ChangeEScoLinkParms__>_eSCO_L_8039418c,
                             (uint)(ushort)(&DAT_8053f1b6)[iVar1 * 0x1a],in_r6,in_r7,in_r8,in_r9,
                             in_r10,in_stack_ffffffe8);
      }
      if (2 < DAT_80540118) {
        FUN_8028cce4(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0002,
                     s_txbw_0x_x__rxbw_0x_x__lat_0x_x__v_80393f8c,(&DAT_8053f1c0)[iVar1 * 0xd],
                     (&DAT_8053f1c4)[iVar1 * 0xd],(uint)*puVar3,
                     (uint)(ushort)(&DAT_8053f1ca)[iVar1 * 0x1a],(uint)*(byte *)(puVar3 + 2),uVar4,
                     in_stack_ffffffe8);
      }
      cVar2 = FUN_802a08ec((uint)(ushort)(&DAT_8053f1b6)[iVar1 * 0x1a],(&DAT_8053f1c0)[iVar1 * 0xd],
                           (&DAT_8053f1c4)[iVar1 * 0xd],*puVar3,(&DAT_8053f1ca)[iVar1 * 0x1a],
                           *(undefined1 *)(puVar3 + 2),(ushort)uVar4);
      if (cVar2 != '\0') {
        puVar3[1] = (ushort)uVar4;
      }
    }
  }
  FUN_80255a58();
  return;
}



// ===== 8029a3a0 FUN_8029a3a0 =====

void FUN_8029a3a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined1 param_11,undefined1 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 extraout_f1;
  undefined8 uVar3;
  undefined1 auStackY_3c [4];
  undefined4 in_stack_ffffffc8;
  undefined1 auStack_32 [6];
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  
  uVar3 = FUN_80255a00();
  puVar1 = &DAT_8053f1ac;
  if (3 < DAT_80540118) {
    FUN_8028cc84(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                 s_btm_esco_proc_conn_chg__>_handle_803941c4,(uint)uVar3,
                 (int)((ulonglong)uVar3 >> 0x20),param_13,param_14,&DAT_8053d958,param_16,
                 in_stack_ffffffc8);
  }
  iVar2 = 3;
  while ((*(short *)(puVar1 + 2) != 4 || ((uint)uVar3 != (uint)*(ushort *)((int)puVar1 + 10)))) {
    puVar1 = puVar1 + 0xd;
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
LAB_8029a48c:
      FUN_80255a4c();
      return;
    }
  }
  if (puVar1[4] != 0) {
    FUN_80004338((uint)auStack_32,(uint)(puVar1 + 10),6);
    *(short *)(puVar1 + 9) = (short)param_13;
    *(short *)((int)puVar1 + 0x26) = (short)param_14;
    *(undefined1 *)((int)puVar1 + 0x2f) = param_11;
    *(undefined1 *)(puVar1 + 0xc) = param_12;
    local_2c = (undefined1)((ulonglong)uVar3 >> 0x20);
    local_2b = param_11;
    local_2a = param_12;
    (*(code *)puVar1[4])(1,auStackY_3c + 4);
  }
  goto LAB_8029a48c;
}



// ===== 8029a4a4 FUN_8029a4a4 =====

undefined4 FUN_8029a4a4(uint param_1)

{
  if ((param_1 == DAT_8053f1b6) && (DAT_8053f1b4 == 4)) {
    return 1;
  }
  if ((param_1 == DAT_8053f1ea) && (DAT_8053f1e8 == 4)) {
    return 1;
  }
  if ((param_1 == DAT_8053f21e) && (DAT_8053f21c == 4)) {
    return 1;
  }
  return 0;
}



// ===== 8029a514 FUN_8029a514 =====

int FUN_8029a514(void)

{
  int iVar1;
  
  iVar1 = 0;
  if ((DAT_8053f1b4 < 7) && (1 < DAT_8053f1b4)) {
    iVar1 = 1;
  }
  if ((DAT_8053f1e8 < 7) && (1 < DAT_8053f1e8)) {
    iVar1 = iVar1 + 1;
  }
  if (6 < DAT_8053f21c) {
    return iVar1;
  }
  if (DAT_8053f21c < 2) {
    return iVar1;
  }
  return iVar1 + 1;
}



// ===== 8029a574 FUN_8029a574 =====

undefined4 FUN_8029a574(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  puVar2 = &DAT_8053f1ac;
  while ((iVar1 = FUN_802592d8((int)(puVar2 + 10),param_1,6), iVar1 != 0 ||
         (*(short *)(puVar2 + 2) != 4))) {
    uVar3 = uVar3 + 1;
    puVar2 = puVar2 + 0xd;
    if (2 < uVar3) {
      return 0;
    }
  }
  return 1;
}



// ===== 8029a5fc FUN_8029a5fc =====

undefined4
FUN_8029a5fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 *param_9)

{
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 in_stack_fffffff8;
  
  DAT_8053f264 = *param_9;
  DAT_8053f268 = param_9[1];
  DAT_8053f26c = param_9[2];
  DAT_8053f270 = param_9[3];
  DAT_8053f274 = param_9[4];
  DAT_8053f278 = param_9[5];
  if (3 < DAT_80540118) {
    FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                 s_BTM_Sec__application_registered_80394200,DAT_8053f264,&DAT_8053d958,in_r7,in_r8,
                 in_r9,in_r10,in_stack_fffffff8);
  }
  return 1;
}



// ===== 8029a674 FUN_8029a674 =====

undefined4 FUN_8029a674(undefined4 param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = &DAT_8053d958;
  iVar2 = 0;
  iVar3 = 2;
  do {
    if (*(int *)(puVar1 + 0x192c) == 0) {
      (&DAT_8053f284)[iVar2] = param_1;
      return 1;
    }
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return 0;
}



// ===== 8029a6c4 FUN_8029a6c4 =====

undefined4 FUN_8029a6c4(int param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = &DAT_8053d958;
  iVar2 = 0;
  iVar3 = 2;
  do {
    if (*(int *)(puVar1 + 0x192c) == param_1) {
      (&DAT_8053f284)[iVar2] = 0;
      return 1;
    }
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return 0;
}



// ===== 8029a718 FUN_8029a718 =====

void FUN_8029a718(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,uint param_10,int param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 in_stack_ffffffe8;
  
  if (2 < DAT_80540118) {
    FUN_8028cc9c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0002,
                 s_BTM_SetPinType__pin_type__d__var_80394298,param_9,param_10,param_11,param_14,
                 param_15,param_16,in_stack_ffffffe8);
  }
  if (1 < DAT_8053dfa6) {
    FUN_802a11c8((char)param_9);
  }
  DAT_8053d979 = (undefined1)param_11;
  DAT_8053d978 = (char)param_9;
  FUN_80004338(0x8053d97a,param_10,param_11);
  return;
}



// ===== 8029a7c8 FUN_8029a7c8 =====

void FUN_8029a7c8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,undefined4 param_12,
                 undefined *param_13,undefined *param_14,undefined *param_15)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined8 extraout_f1;
  undefined8 uVar13;
  undefined4 in_stack_ffffffc8;
  
  uVar13 = FUN_802559f0();
  iVar2 = (int)((ulonglong)uVar13 >> 0x20);
  iVar4 = (int)uVar13;
  puVar9 = &DAT_8053d958;
  uVar10 = 0xffff;
  puVar12 = &DAT_8053f2e8;
  bVar1 = false;
  uVar11 = 0;
  uVar5 = param_12;
  puVar6 = param_13;
  puVar7 = param_14;
  puVar8 = param_15;
  uVar13 = extraout_f1;
  do {
    if ((*(byte *)((int)puVar12 + 0xe) & 0x80) == 0) {
      if (!bVar1) {
        bVar1 = true;
        uVar10 = uVar11;
      }
    }
    else if (((((undefined *)(uint)*(ushort *)(puVar12 + 3) == param_13) &&
              ((undefined *)*puVar12 == param_14)) && (param_11 == *(byte *)((int)puVar12 + 0xf)))
            && ((iVar3 = FUN_8025bfcc(iVar4,(int)(puVar12 + 4),0x15), iVar3 == 0 ||
                (iVar3 = FUN_8025bfcc(iVar4,(int)puVar12 + 0x26,0x15), iVar3 == 0)))) {
      bVar1 = true;
      goto LAB_8029a8a4;
    }
    uVar11 = uVar11 + 1;
    puVar12 = puVar12 + 0xf;
    if (0x17 < uVar11) {
LAB_8029a8a4:
      if (bVar1) {
        if (0x17 < (uVar11 & 0xffff)) {
          puVar12 = &DAT_8053f2e8 + (uVar10 & 0xffff) * 0xf;
          uVar11 = uVar10;
        }
        *(short *)(puVar12 + 3) = (short)param_13;
        *(char *)((int)puVar12 + 0xf) = (char)param_11;
        *puVar12 = param_14;
        if (iVar2 == 0) {
          puVar12[2] = param_15;
          *(byte *)((int)puVar12 + 0xe) = *(byte *)((int)puVar12 + 0xe) & 0xf8;
          uVar13 = FUN_8025bdf4((int)puVar12 + 0x26,iVar4,0x15);
        }
        else {
          puVar12[1] = param_15;
          *(byte *)((int)puVar12 + 0xe) = *(byte *)((int)puVar12 + 0xe) & 199;
          uVar13 = FUN_8025bdf4((int)(puVar12 + 4),iVar4,0x15);
        }
        *(byte *)((int)puVar12 + 0xe) = *(byte *)((int)puVar12 + 0xe) | (byte)param_12 | 0x80;
        if (2 < DAT_80540118) {
          uVar13 = FUN_8028cce4(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                0xd0002,s_BTM_SEC_REG__d___id__d__is_orig___803942e0,uVar11 & 0xffff
                                ,param_11,iVar2,param_13,param_14,param_15,in_stack_ffffffc8);
          puVar7 = param_13;
          puVar8 = param_14;
          puVar9 = param_15;
        }
        if (2 < DAT_80540118) {
          FUN_8028cc9c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0002,
                       s___sec__0x_x__service_name___s____80394328,
                       (uint)*(byte *)((int)puVar12 + 0xe),iVar4,0x15,puVar7,puVar8,puVar9,
                       in_stack_ffffffc8);
        }
      }
      else if (1 < DAT_80540118) {
        FUN_8028cc6c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0001,
                     s_BTM_SEC_REG__Out_of_Service_Reco_80394370,0x18,uVar5,puVar6,puVar7,puVar8,
                     puVar9,in_stack_ffffffc8);
      }
      FUN_80255a3c();
      return;
    }
  } while( true );
}



// ===== 8029a9f0 FUN_8029a9f0 =====

void FUN_8029a9f0(undefined4 param_1,undefined4 param_2,int param_3,undefined1 *param_4,
                 undefined4 *param_5)

{
  undefined1 *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_80255a04();
  puVar1 = (undefined1 *)((ulonglong)uVar3 >> 0x20);
  if (DAT_8053f2a4 != 0) {
    FUN_8028d290((int *)&DAT_8053f294);
    DAT_8053f2a4 = 0;
    FUN_8000443c(-0x7fac0d54,0xff,6);
    if ((int)uVar3 == 0) {
      DAT_80540117 = 0;
      FUN_802a01e4(puVar1,param_3,param_4);
      puVar2 = FUN_80295360((int)puVar1);
      if (puVar2 != (undefined *)0x0) {
        *(undefined4 *)(puVar2 + 0x10) = *param_5;
        *(undefined4 *)(puVar2 + 0x14) = param_5[1];
      }
    }
    else {
      DAT_80540117 = 0xe;
      FUN_802a03c8(puVar1);
    }
  }
  FUN_80255a50();
  return;
}



// ===== 8029aab4 FUN_8029aab4 =====

void FUN_8029aab4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 byte *param_9,int *param_10,int *param_11,uint param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *extraout_r4;
  int *piVar4;
  undefined4 in_stack_ffffffe8;
  
  piVar2 = param_10;
  piVar4 = param_11;
  piVar1 = (int *)FUN_80295360((int)param_9);
  if (piVar1 == (int *)0x0) {
    if (1 < DAT_80540118) {
      FUN_8028cce4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0001,
                   s_Security_Manager__Attempting_Aut_803943a0,(uint)*param_9,(uint)param_9[1],
                   (uint)param_9[2],(uint)param_9[3],(uint)param_9[4],(uint)param_9[5],
                   in_stack_ffffffe8);
    }
  }
  else {
    if (3 < DAT_80540118) {
      if (piVar1 == (int *)0x0) {
        param_12 = 0;
      }
      else {
        param_12 = (uint)*(byte *)((int)piVar1 + 0x7f);
      }
      piVar4 = param_10;
      param_1 = FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003
                             ,s_Security_Manager__authorized_sta_80394400,param_10,param_12,param_13
                             ,param_14,param_15,param_16,in_stack_ffffffe8);
      piVar2 = extraout_r4;
    }
    if (param_10 == (int *)0x0) {
      *(byte *)((int)piVar1 + 0x76) = *(byte *)((int)piVar1 + 0x76) | 1;
      piVar1[4] = *param_11;
      piVar1[5] = param_11[1];
    }
    if (*(char *)((int)piVar1 + 0x7f) == '\x04') {
      *(undefined1 *)((int)piVar1 + 0x7f) = 0;
      if (param_10 == (int *)0x0) {
        uVar3 = FUN_8029cfb0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,
                             piVar2,(uint)piVar4,param_12,param_13,param_14,param_15,param_16);
        if (((uVar3 & 0xff) != 1) && (piVar1[1] != 0)) {
          if ((*(char *)(piVar1 + 0x20) != '\0') &&
             ((piVar2 = (int *)*piVar1, piVar2 != (int *)0x0 && (*piVar2 == 3)))) {
            piVar2[1] = 0;
          }
          (*(code *)piVar1[1])(param_9,piVar1[2],uVar3 & 0xff);
          piVar1[1] = 0;
        }
      }
      else if (piVar1[1] != 0) {
        if (((*(char *)(piVar1 + 0x20) != '\0') && (piVar2 = (int *)*piVar1, piVar2 != (int *)0x0))
           && (*piVar2 == 3)) {
          piVar2[1] = 0;
        }
        (*(code *)piVar1[1])(param_9,piVar1[2],param_10);
        piVar1[1] = 0;
      }
    }
  }
  return;
}



// ===== 8029ac90 FUN_8029ac90 =====

void FUN_8029ac90(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,undefined4 *param_12,
                 undefined4 param_13,uint param_14,uint param_15,uint param_16)

{
  byte bVar1;
  byte *pbVar2;
  undefined *puVar3;
  uint uVar4;
  bool bVar7;
  byte *pbVar5;
  ushort *puVar6;
  char cVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined *puVar12;
  uint uVar13;
  undefined8 extraout_f1;
  undefined8 uVar14;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 uVar15;
  undefined4 in_stack_ffffffe8;
  
  uVar15 = FUN_80255a08();
  pbVar2 = (byte *)((ulonglong)uVar15 >> 0x20);
  uVar10 = (uint)uVar15;
  puVar12 = &DAT_8053d958;
  uVar9 = param_11;
  puVar11 = param_12;
  uVar14 = extraout_f1;
  if (2 < DAT_80540118) {
    uVar9 = (uint)*pbVar2;
    puVar11 = (undefined4 *)(uint)pbVar2[1];
    puVar12 = (undefined *)(uint)pbVar2[2];
    param_14 = (uint)pbVar2[3];
    param_15 = (uint)pbVar2[4];
    param_16 = (uint)pbVar2[5];
    uVar14 = FUN_8028cce4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          0xd0002,s_BTM_SecBond_BDA___02x__02x__02x__80394430,uVar9,puVar11,puVar12,
                          param_14,param_15,param_16,in_stack_ffffffe8);
  }
  if (uVar10 < 0x11) {
    puVar3 = FUN_80295360((int)pbVar2);
    if ((puVar3 == (undefined *)0x0) &&
       (puVar3 = FUN_80295188(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pbVar2)
       , puVar3 == (undefined *)0x0)) {
      if (DAT_80540118 != 0) {
        FUN_8028cc54(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0000,
                     s_BTM_SecBond__no_device_block_80394480,uVar9,puVar11,puVar12,param_14,param_15
                     ,param_16,in_stack_ffffffe8);
      }
    }
    else if ((*(short *)(puVar3 + 0x18) == -1) || ((puVar3[0x76] & 2) == 0)) {
      uVar4 = FUN_80296b4c(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pbVar2,0,
                           uVar9,puVar11,puVar12,param_14,param_15,param_16);
      if ((uVar4 & 0xff) == 0) {
        puVar3[0x81] = 0x50;
        puVar3[0x80] = 1;
        *(undefined4 *)(puVar3 + 0x10) = *param_12;
        *(undefined4 *)(puVar3 + 0x14) = param_12[1];
        DAT_8053f2d7 = (undefined1)uVar15;
        if (uVar10 != 0) {
          uVar14 = FUN_80004338(0x8053f2d8,param_11,uVar10);
          uVar9 = uVar10;
        }
        puVar3[0x76] = puVar3[0x76] & 0xe9;
        if ((((puVar3[0x23] & 0x1f) == 5) && ((puVar3[0x24] & 0x40) != 0)) &&
           (DAT_8053d978 != '\x01')) {
          DAT_8053f2d4 = 1;
          FUN_802a11c8(1);
        }
        DAT_8053f2d6 = 0;
        if (*(short *)(puVar3 + 0x18) == -1) {
          if (DAT_8053f2d0 != 3) {
            if (4 < DAT_80540118) {
              uVar14 = FUN_8028cc54(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                    0xd0004,s_BTM_SecBond__Authen_Enable__>_TR_803944c0,uVar9,
                                    puVar11,puVar12,param_14,param_15,param_16,in_stack_ffffffe8);
            }
            bVar7 = FUN_802a173c(1);
            if (!bVar7) {
              if (DAT_80540118 != 0) {
                FUN_8028cc54(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0000,
                             s_BTM_SecBond__no_buffer_803944e4,uVar9,puVar11,puVar12,param_14,
                             param_15,param_16,in_stack_ffffffe8);
              }
              goto LAB_8029b044;
            }
            DAT_8053f2d3 = '\x01';
          }
          DAT_8053f2d5 = 1;
          pbVar5 = FUN_802966a4();
          bVar1 = *pbVar5;
          puVar3[0x85] = 0;
          uVar9 = bVar1 >> 5 & 1;
          puVar6 = (ushort *)
                   FUN_80297a6c(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                pbVar2);
          if (puVar6 == (ushort *)0x0) {
            uVar13 = (uint)*(ushort *)(puVar3 + 0x1a);
            uVar10 = 1;
            uVar4 = 0;
            cVar8 = FUN_8029fcf4(pbVar2,0x18,1,0,*(ushort *)(puVar3 + 0x1a),(char)uVar9);
            uVar14 = extraout_f1_01;
          }
          else {
            uVar10 = (uint)*(byte *)((int)puVar6 + 0xb);
            uVar4 = (uint)*(byte *)((int)puVar6 + 0xd);
            uVar13 = *puVar6 | 0x8000;
            cVar8 = FUN_8029fcf4(pbVar2,0x18,*(byte *)((int)puVar6 + 0xb),
                                 *(byte *)((int)puVar6 + 0xd),(short)uVar13,(char)uVar9);
            uVar14 = extraout_f1_00;
          }
          if (cVar8 == '\0') {
            if (DAT_80540118 != 0) {
              uVar14 = FUN_8028cc54(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                    0xd0000,s_BTM_SecBond__no_buffer_803944e4,uVar10,uVar4,uVar13,
                                    uVar9,param_15,param_16,in_stack_ffffffe8);
            }
            if (DAT_8053f2d3 != '\0') {
              DAT_8053f2d3 = '\0';
              if (4 < DAT_80540118) {
                uVar10 = countLeadingZeros(DAT_8053f2d0 - 3);
                FUN_8028cc6c(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0004,
                             s_btm_restore_mode__Authen_Enable___803944fc,uVar10 >> 5,uVar4,uVar13,
                             uVar9,param_15,param_16,in_stack_ffffffe8);
              }
              uVar9 = countLeadingZeros(DAT_8053f2d0 - 3);
              FUN_802a173c((char)(uVar9 >> 5));
            }
          }
        }
        else {
          puVar3[0x76] = puVar3[0x76] & 0xef;
          puVar3[0x7f] = 1;
          bVar7 = FUN_802a04f8((uint)*(ushort *)(puVar3 + 0x18));
          if (bVar7) {
            DAT_8053f2d5 = 0;
          }
        }
      }
    }
    else if (1 < DAT_80540118) {
      FUN_8028cc54(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0001,
                   s_BTM_SecBond__>_Already_Paired_803944a0,uVar9,puVar11,puVar12,param_14,param_15,
                   param_16,in_stack_ffffffe8);
    }
  }
  else if (DAT_80540118 != 0) {
    FUN_8028cc6c(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0000,
                 s_BTM_SecBond__Illegal_Pin_len__d_80394460,uVar10,puVar11,puVar12,param_14,param_15
                 ,param_16,in_stack_ffffffe8);
  }
LAB_8029b044:
  FUN_80255a54();
  return;
}



// ===== 8029b05c FUN_8029b05c =====

void FUN_8029b05c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,int param_12,
                 undefined *param_13,uint param_14,uint param_15,undefined4 param_16)

{
  byte bVar1;
  byte *pbVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *extraout_r4;
  undefined4 *extraout_r4_00;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined8 extraout_f1;
  undefined8 uVar15;
  undefined4 in_stack_ffffffd8;
  
  uVar15 = FUN_80255a00();
  pbVar2 = (byte *)((ulonglong)uVar15 >> 0x20);
  uVar4 = (uint)uVar15;
  iVar14 = param_12;
  pcVar9 = (code *)param_13;
  uVar15 = extraout_f1;
  piVar3 = (int *)FUN_80295360((int)pbVar2);
  if ((piVar3 == (int *)0x0) &&
     (piVar3 = (int *)FUN_80295188(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   pbVar2), piVar3 == (int *)0x0)) {
    if (1 < DAT_80540118) {
      FUN_8028cc6c(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0001,
                   s_Security_Manager__l2cap_access_r_80394610,uVar4,iVar14,pcVar9,param_14,param_15
                   ,param_16,in_stack_ffffffd8);
    }
    if ((code *)param_13 != (code *)0x0) {
      (*(code *)param_13)(pbVar2,0,3);
    }
  }
  else {
    *(short *)(piVar3 + 6) = (short)param_11;
    puVar5 = &DAT_8053f2e8;
    iVar13 = 4;
    do {
      if (((((((*(byte *)((int)puVar5 + 0xe) & 0x80) != 0) &&
             (puVar6 = puVar5, *(ushort *)(puVar5 + 3) == uVar4)) ||
            ((puVar6 = puVar5 + 0xf, (*(byte *)((int)puVar5 + 0x4a) & 0x80) != 0 &&
             (*(ushort *)(puVar5 + 0x12) == uVar4)))) ||
           ((puVar6 = puVar5 + 0x1e, (*(byte *)((int)puVar5 + 0x86) & 0x80) != 0 &&
            (*(ushort *)(puVar5 + 0x21) == uVar4)))) ||
          ((puVar6 = puVar5 + 0x2d, (*(byte *)((int)puVar5 + 0xc2) & 0x80) != 0 &&
           (*(ushort *)(puVar5 + 0x30) == uVar4)))) ||
         (((puVar6 = puVar5 + 0x3c, (*(byte *)((int)puVar5 + 0xfe) & 0x80) != 0 &&
           (*(ushort *)(puVar5 + 0x3f) == uVar4)) ||
          ((puVar6 = puVar5 + 0x4b, (*(byte *)((int)puVar5 + 0x13a) & 0x80) != 0 &&
           (*(ushort *)(puVar5 + 0x4e) == uVar4)))))) goto LAB_8029b1e8;
      puVar5 = puVar5 + 0x5a;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
    puVar6 = (undefined4 *)0x0;
LAB_8029b1e8:
    if (puVar6 == (undefined4 *)0x0) {
      if (1 < DAT_80540118) {
        FUN_8028cc6c(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0001,
                     s_Security_Manager__l2cap_access_r_80394648,uVar4,iVar14,pcVar9,param_14,
                     param_15,param_16,in_stack_ffffffd8);
      }
      if ((code *)param_13 != (code *)0x0) {
        (*(code *)param_13)(pbVar2,0,4);
      }
    }
    else {
      if ((param_12 == 0) || (*piVar3 == 0)) {
        *piVar3 = (int)puVar6;
      }
      bVar1 = *(byte *)((int)puVar6 + 0xe);
      uVar12 = (uint)bVar1;
      puVar5 = &DAT_8053f2e8;
      uVar8 = 0;
      uVar7 = 0;
      iVar14 = 6;
      do {
        if (((*(byte *)((int)puVar5 + 0xe) & 0x80) != 0) &&
           (*(short *)(puVar5 + 3) == *(short *)(puVar6 + 3))) {
          puVar10 = puVar5;
          if (uVar8 != 0) goto LAB_8029b378;
          if (puVar6 == puVar5) {
            uVar8 = 1;
          }
        }
        puVar10 = puVar5 + 0xf;
        if (((*(byte *)((int)puVar5 + 0x4a) & 0x80) != 0) &&
           (*(short *)(puVar5 + 0x12) == *(short *)(puVar6 + 3))) {
          if (uVar8 != 0) goto LAB_8029b378;
          if (puVar6 == puVar10) {
            uVar8 = 1;
          }
        }
        puVar10 = puVar5 + 0x1e;
        if (((*(byte *)((int)puVar5 + 0x86) & 0x80) != 0) &&
           (*(short *)(puVar5 + 0x21) == *(short *)(puVar6 + 3))) {
          if (uVar8 != 0) goto LAB_8029b378;
          if (puVar6 == puVar10) {
            uVar8 = 1;
          }
        }
        puVar10 = puVar5 + 0x2d;
        if (((*(byte *)((int)puVar5 + 0xc2) & 0x80) != 0) &&
           (*(short *)(puVar5 + 0x30) == *(short *)(puVar6 + 3))) {
          if (uVar8 != 0) goto LAB_8029b378;
          if (puVar6 == puVar10) {
            uVar8 = 1;
          }
        }
        uVar7 = uVar7 + 3;
        puVar5 = puVar5 + 0x3c;
        iVar14 = iVar14 + -1;
      } while (iVar14 != 0);
      puVar10 = (undefined4 *)0x0;
LAB_8029b378:
      if (puVar10 == (undefined4 *)0x0) {
        piVar3[1] = (int)param_13;
        piVar3[2] = 0;
        *(byte *)((int)piVar3 + 0x81) = bVar1;
        *(char *)(piVar3 + 0x20) = (char)param_12;
        uVar11 = 0;
        if (3 < DAT_80540118) {
          uVar11 = (uint)*(byte *)((int)piVar3 + 0x7f);
          param_14 = (uint)*(byte *)((int)piVar3 + 0x76);
          uVar15 = FUN_8028cccc(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                0xd0003,s_Security_Manager__l2cap_access_r_803946d0,uVar4,param_11,
                                uVar11,param_14,uVar12,param_16,in_stack_ffffffd8);
          puVar6 = extraout_r4;
          uVar7 = uVar4;
          uVar8 = param_11;
          param_15 = uVar12;
        }
        if (((param_12 == 0) && ((bVar1 & 1) != 0)) &&
           (*(byte *)((int)piVar3 + 0x76) = *(byte *)((int)piVar3 + 0x76) & 0xfe, 3 < DAT_80540118))
        {
          uVar7 = piVar3[5];
          uVar8 = piVar3[4];
          uVar11 = (uint)*(byte *)((int)piVar3 + 0x76);
          uVar15 = FUN_8028cc9c(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                0xd0003,s_Security_Manager__trusted_0x_04x_80394728,uVar7,uVar8,
                                uVar11,param_14,param_15,param_16,in_stack_ffffffd8);
          puVar6 = extraout_r4_00;
        }
        uVar4 = FUN_8029cfb0(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,
                             puVar6,uVar7,uVar8,uVar11,param_14,param_15,param_16);
        if (((uVar4 & 0xff) != 1) && ((code *)param_13 != (code *)0x0)) {
          (*(code *)param_13)(pbVar2,piVar3[2]);
          piVar3[1] = 0;
        }
      }
      else {
        if (3 < DAT_80540118) {
          FUN_8028cc6c(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                       s_Security_Manager__l2cap_access_r_8039468c,uVar4,uVar8,puVar10,param_14,
                       param_15,param_16,in_stack_ffffffd8);
        }
        if ((code *)param_13 != (code *)0x0) {
          (*(code *)param_13)(pbVar2,0,0);
        }
      }
    }
  }
  FUN_80255a4c();
  return;
}



// ===== 8029b4c0 FUN_8029b4c0 =====

void FUN_8029b4c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,uint param_12,uint param_13,
                 undefined *param_14,int param_15,undefined4 param_16)

{
  byte *pbVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  code *pcVar10;
  int iVar11;
  int iVar12;
  undefined8 extraout_f1;
  undefined8 uVar13;
  undefined4 in_stack_ffffffd8;
  
  uVar13 = FUN_80255a00();
  pbVar1 = (byte *)((ulonglong)uVar13 >> 0x20);
  uVar5 = (uint)uVar13;
  uVar3 = param_12;
  uVar9 = param_13;
  pcVar10 = (code *)param_14;
  iVar11 = param_15;
  uVar13 = extraout_f1;
  piVar2 = (int *)FUN_80295360((int)pbVar1);
  if ((piVar2 == (int *)0x0) &&
     (piVar2 = (int *)FUN_80295188(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   pbVar1), piVar2 == (int *)0x0)) {
    if ((code *)param_14 != (code *)0x0) {
      (*(code *)param_14)(pbVar1,param_15,3);
    }
  }
  else {
    iVar6 = 0;
    puVar7 = &DAT_8053f2e8;
    iVar12 = 8;
    do {
      if (((((((*(byte *)((int)puVar7 + 0xe) & 0x80) != 0) && (*(ushort *)(puVar7 + 3) == uVar5)) &&
            (*puVar7 == param_12)) &&
           (((puVar8 = puVar7, param_11 != 0 && (puVar7[1] == param_13)) ||
            ((param_11 == 0 && (puVar7[2] == param_13)))))) ||
          (((puVar8 = puVar7 + 0xf, (*(byte *)((int)puVar7 + 0x4a) & 0x80) != 0 &&
            (*(ushort *)(puVar7 + 0x12) == uVar5)) &&
           ((*puVar8 == param_12 &&
            (((param_11 != 0 && (puVar7[0x10] == param_13)) ||
             ((param_11 == 0 && (puVar7[0x11] == param_13)))))))))) ||
         ((((puVar8 = puVar7 + 0x1e, (*(byte *)((int)puVar7 + 0x86) & 0x80) != 0 &&
            (*(ushort *)(puVar7 + 0x21) == uVar5)) && (*puVar8 == param_12)) &&
          (((param_11 != 0 && (puVar7[0x1f] == param_13)) ||
           ((param_11 == 0 && (puVar7[0x20] == param_13)))))))) goto LAB_8029b658;
      iVar6 = iVar6 + 2;
      puVar7 = puVar7 + 0x2d;
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
    puVar8 = (uint *)0x0;
LAB_8029b658:
    if (puVar8 == (uint *)0x0) {
      if ((code *)param_14 != (code *)0x0) {
        uVar13 = (*(code *)param_14)(pbVar1,param_15,4);
      }
      if (DAT_80540118 != '\0') {
        FUN_8028cc9c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0000,
                     s_Security_Manager__MX_service_not_80394758,uVar5,param_12,param_13,pcVar10,
                     iVar11,param_16,in_stack_ffffffd8);
      }
    }
    else {
      *piVar2 = (int)puVar8;
      *(undefined1 *)((int)piVar2 + 0x81) = *(undefined1 *)((int)puVar8 + 0xe);
      *(char *)(piVar2 + 0x20) = (char)param_11;
      piVar2[1] = (int)param_14;
      piVar2[2] = param_15;
      *(byte *)((int)piVar2 + 0x76) = *(byte *)((int)piVar2 + 0x76) & 0xfe;
      uVar3 = FUN_8029cfb0(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,
                           iVar6,(uint)puVar8,uVar3,uVar9,pcVar10,iVar11,param_16);
      if (((uVar3 & 0xff) != 1) && ((code *)param_14 != (code *)0x0)) {
        if ((*(char *)(piVar2 + 0x20) != '\0') &&
           ((piVar4 = (int *)*piVar2, piVar4 != (int *)0x0 && (*piVar4 == 3)))) {
          piVar4[1] = 0;
        }
        (*(code *)param_14)(pbVar1,param_15,uVar3 & 0xff);
        piVar2[1] = 0;
      }
    }
  }
  FUN_80255a4c();
  return;
}



// ===== 8029b75c FUN_8029b75c =====

void FUN_8029b75c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined1 *param_9,uint param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined *puVar1;
  int *piVar2;
  char cVar3;
  undefined4 extraout_r4;
  undefined *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 in_stack_ffffffe8;
  
  puVar4 = &DAT_8053d958;
  if ((DAT_8053f2d2 == '\0') ||
     ((puVar1 = FUN_80295360((int)param_9), puVar1 != (undefined *)0x0 &&
      ((puVar1[0x76] & 0x10) != 0)))) {
    if ((DAT_8053f28c == (code *)0x0) || (cVar3 = (*DAT_8053f28c)(param_9,param_10), cVar3 != '\0'))
    {
      FUN_80004338(0x8054010c,(uint)param_9,6);
      uVar5 = 3;
      uVar6 = FUN_80004338(0x80540112,param_10,3);
      FUN_802a761c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,extraout_r4
                   ,uVar5,param_12,param_13,param_14,param_15,param_16);
    }
    else {
      piVar2 = FUN_8028a274(2);
      if (piVar2 != (int *)0x0) {
        FUN_8029ff48((undefined2 *)piVar2,param_9,0xf);
      }
    }
    return;
  }
  if (3 < DAT_80540118) {
    FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                 s_Security_Manager__connect_reques_80394798,puVar4,param_12,param_13,param_14,
                 param_15,param_16,in_stack_ffffffe8);
  }
  piVar2 = FUN_8028a274(2);
  if (piVar2 == (int *)0x0) {
    return;
  }
  FUN_8029ff48((undefined2 *)piVar2,param_9,0xf);
  return;
}



// ===== 8029b888 FUN_8029b888 =====

void FUN_8029b888(undefined1 param_1)

{
  DAT_8053f2d0 = param_1;
  FUN_8000443c(-0x7fac0d54,0xff,6);
  return;
}



// ===== 8029b8a4 FUN_8029b8a4 =====

undefined * FUN_8029b8a4(void)

{
  undefined *puVar1;
  bool bVar2;
  
  puVar1 = &DAT_8053d958;
  if (DAT_8053f2d0 == '\x03') {
    FUN_802a173c(1);
    bVar2 = FUN_802a17b0(1);
    puVar1 = (undefined *)(uint)bVar2;
  }
  return puVar1;
}



// ===== 8029b8e4 FUN_8029b8e4 =====

void FUN_8029b8e4(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)FUN_80295360(param_1);
  if (puVar1 != (undefined4 *)0x0) {
    if (DAT_8053f278 != (code *)0x0) {
      (*DAT_8053f278)(param_1,(int)puVar1 + 0x22,(int)puVar1 + 0x35);
    }
    if ((*(char *)((int)puVar1 + 0x7f) == '\x04') || (*(char *)((int)puVar1 + 0x7f) == '\x01')) {
      *(undefined1 *)((int)puVar1 + 0x7f) = 0;
      if ((*(char *)(puVar1 + 0x20) != '\0') &&
         ((piVar2 = (int *)*puVar1, piVar2 != (int *)0x0 && (*piVar2 == 3)))) {
        piVar2[1] = 0;
      }
      puVar1[1] = 0;
    }
  }
  return;
}



// ===== 8029b998 FUN_8029b998 =====

void FUN_8029b998(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,uint param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_r4;
  uint extraout_r4_00;
  uint extraout_r4_01;
  uint extraout_r4_02;
  uint extraout_r4_03;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined *puVar7;
  int *piVar8;
  undefined8 extraout_f1;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 in_stack_ffffffe8;
  
  uVar10 = FUN_80255a0c();
  iVar6 = (int)((ulonglong)uVar10 >> 0x20);
  uVar4 = param_11;
  uVar9 = extraout_f1;
  if (iVar6 == 0) {
    uVar3 = 0;
    piVar8 = (int *)&DAT_8053f888;
    iVar5 = 4;
    do {
      if ((*(byte *)((int)piVar8 + 0x76) & 0x80) != 0) {
        uVar2 = uVar3;
        piVar1 = piVar8;
        if (*(char *)((int)piVar8 + 0x7f) == '\x03') break;
      }
      if ((*(byte *)((int)piVar8 + 0xfe) & 0x80) != 0) {
        uVar2 = uVar3 + 1;
        piVar1 = piVar8 + 0x22;
        if (*(char *)((int)piVar8 + 0x107) == '\x03') break;
      }
      if ((*(byte *)((int)piVar8 + 0x186) & 0x80) != 0) {
        uVar2 = uVar3 + 2;
        piVar1 = piVar8 + 0x44;
        if (*(char *)((int)piVar8 + 399) == '\x03') break;
      }
      if ((*(byte *)((int)piVar8 + 0x20e) & 0x80) != 0) {
        uVar2 = uVar3 + 3;
        piVar1 = piVar8 + 0x66;
        if (*(char *)((int)piVar8 + 0x217) == '\x03') break;
      }
      uVar3 = uVar3 + 4;
      piVar8 = piVar8 + 0x88;
      iVar5 = iVar5 + -1;
      uVar2 = uVar3;
      piVar1 = piVar8;
    } while (iVar5 != 0);
    if (uVar2 == 0x10) {
      piVar1 = (int *)0x0;
    }
  }
  else {
    uVar2 = (uint)uVar10;
    piVar1 = (int *)FUN_80295360(iVar6);
  }
  if (3 < DAT_80540118) {
    if (piVar1 == (int *)0x0) {
      param_12 = 0;
    }
    else {
      param_12 = (uint)*(byte *)((int)piVar1 + 0x7f);
    }
    uVar4 = param_11;
    uVar9 = FUN_8028cc84(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                         s_Security_Manager__rmt_name_compl_803947d4,param_11,param_12,param_13,
                         param_14,param_15,param_16,in_stack_ffffffe8);
    uVar2 = extraout_r4;
  }
  if (piVar1 != (int *)0x0) {
    if (param_11 == 0) {
      uVar4 = 0x40;
      uVar9 = FUN_80004338((int)piVar1 + 0x35,(uint)uVar10,0x40);
      puVar7 = &DAT_8053d958;
      iVar5 = 0;
      *(byte *)((int)piVar1 + 0x76) = *(byte *)((int)piVar1 + 0x76) | 8;
      uVar2 = extraout_r4_00;
      do {
        if (*(code **)(puVar7 + 0x192c) != (code *)0x0) {
          uVar4 = (int)piVar1 + 0x35;
          uVar9 = (**(code **)(puVar7 + 0x192c))(iVar6,(int)piVar1 + 0x22);
          uVar2 = extraout_r4_01;
        }
        iVar5 = iVar5 + 1;
        puVar7 = puVar7 + 4;
      } while (iVar5 < 2);
    }
    if (*(char *)((int)piVar1 + 0x82) != '\0') {
      if (((*(byte *)((int)piVar1 + 0x81) & 0x40) != 0) && (*(char *)((int)piVar1 + 0x85) == '\0'))
      goto LAB_8029bc68;
      *(undefined1 *)((int)piVar1 + 0x82) = 0;
      if (DAT_8053f26c != (code *)0x0) {
        uVar4 = (int)piVar1 + 0x35;
        param_12 = (int)piVar1 + 0x25;
        param_13 = (uint)*(byte *)((int)piVar1 + 0x83);
        uVar9 = (*DAT_8053f26c)(piVar1 + 7,(int)piVar1 + 0x22);
        uVar2 = extraout_r4_02;
      }
      iVar6 = 0;
      puVar7 = &DAT_8053d958;
      do {
        if (*(code **)(puVar7 + 0x1924) != (code *)0x0) {
          uVar4 = (int)piVar1 + 0x35;
          param_12 = (int)piVar1 + 0x25;
          param_13 = (uint)*(byte *)((int)piVar1 + 0x83);
          uVar9 = (**(code **)(puVar7 + 0x1924))(piVar1 + 7,(int)piVar1 + 0x22);
          uVar2 = extraout_r4_03;
        }
        iVar6 = iVar6 + 1;
        puVar7 = puVar7 + 4;
      } while (iVar6 < 2);
    }
    if (((*(byte *)((int)piVar1 + 0x81) & 0x40) == 0) || ((*(byte *)((int)piVar1 + 0x76) & 2) == 0))
    {
      if (*(char *)((int)piVar1 + 0x7f) == '\x03') {
        *(undefined1 *)((int)piVar1 + 0x7f) = 0;
        if (param_11 == 0) {
          uVar4 = FUN_8029cfb0(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,
                               uVar2,uVar4,param_12,param_13,param_14,param_15,param_16);
          if (((uVar4 & 0xff) != 1) && ((code *)piVar1[1] != (code *)0x0)) {
            (*(code *)piVar1[1])(piVar1 + 7,piVar1[2]);
            piVar1[1] = 0;
          }
        }
        else if ((code *)piVar1[1] != (code *)0x0) {
          (*(code *)piVar1[1])(piVar1 + 7,piVar1[2],10);
          piVar1[1] = 0;
        }
      }
    }
    else {
      *(byte *)((int)piVar1 + 0x81) = *(byte *)((int)piVar1 + 0x81) & 0xaf;
      FUN_8029fdd4((uint)*(ushort *)(piVar1 + 6),0x13);
    }
  }
LAB_8029bc68:
  FUN_80255a58();
  return;
}



// ===== 8029bc80 FUN_8029bc80 =====

void FUN_8029bc80(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,uint param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  int *piVar4;
  undefined *puVar5;
  bool bVar8;
  int *piVar6;
  uint uVar7;
  undefined *puVar9;
  undefined *extraout_r4;
  undefined *puVar10;
  uint uVar11;
  undefined8 extraout_f1;
  undefined8 uVar12;
  undefined4 in_stack_ffffffe8;
  
  uVar12 = FUN_80255a08();
  uVar7 = (uint)((ulonglong)uVar12 >> 0x20);
  uVar11 = (uint)uVar12;
  uVar12 = extraout_f1;
  piVar4 = (int *)FUN_802952a8(uVar7);
  if (3 < DAT_80540118) {
    if (piVar4 == (int *)0x0) {
      param_12 = 0;
    }
    else {
      param_12 = (uint)*(byte *)((int)piVar4 + 0x7f);
    }
    param_11 = uVar11;
    uVar12 = FUN_8028cc84(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                          s_Security_Manager__auth_complete_s_8039480c,uVar11,param_12,param_13,
                          param_14,param_15,param_16,in_stack_ffffffe8);
  }
  if (DAT_8053f2d3 != '\0') {
    DAT_8053f2d3 = '\0';
    if (4 < DAT_80540118) {
      uVar3 = countLeadingZeros(DAT_8053f2d0 - 3);
      param_11 = uVar3 >> 5;
      uVar12 = FUN_8028cc6c(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0004,
                            s_btm_restore_mode__Authen_Enable___803944fc,param_11,param_12,param_13,
                            param_14,param_15,param_16,in_stack_ffffffe8);
    }
    uVar3 = countLeadingZeros(DAT_8053f2d0 - 3);
    FUN_802a173c((char)(uVar3 >> 5));
  }
  puVar9 = &DAT_8053d958;
  if (DAT_8053f2d4 != '\0') {
    DAT_8053f2d4 = '\0';
    FUN_802a11c8(DAT_8053d978);
  }
  if (((piVar4 != (int *)0x0) && ((*(byte *)((int)piVar4 + 0x81) & 0x40) != 0)) &&
     (DAT_8053f2d5 == '\0')) {
    *(byte *)((int)piVar4 + 0x81) = *(byte *)((int)piVar4 + 0x81) & 0xaf;
    bVar2 = DAT_8053f2d6;
    puVar10 = (undefined *)(uint)DAT_8053f2d6;
    DAT_8053f2d6 = bVar2;
    if (puVar10 != (undefined *)0x0) {
      puVar5 = FUN_802952a8(uVar7);
      if (puVar5 != (undefined *)0x0) {
        if ((puVar5[0x81] & 0x40) == 0) {
          cVar1 = puVar5[0x7f];
          if (cVar1 != '\x05') {
            puVar5[0x7f] = 5;
            bVar8 = FUN_8029fdd4(uVar7,bVar2);
            puVar9 = puVar10;
            if (!bVar8) {
              puVar5[0x7f] = cVar1;
            }
          }
        }
        else {
          DAT_8053f2d6 = bVar2;
        }
      }
    }
  }
  if (piVar4 != (int *)0x0) {
    if (*(char *)((int)piVar4 + 0x7f) == '\x01') {
      if ((uVar11 == 0xc) && ((*(byte *)((int)piVar4 + 0x76) & 6) == 6)) {
        uVar11 = 0;
      }
      if (DAT_8053f274 != (code *)0x0) {
        param_11 = (int)piVar4 + 0x35;
        param_12 = uVar11;
        uVar12 = (*DAT_8053f274)(piVar4 + 7,(int)piVar4 + 0x22);
        puVar9 = extraout_r4;
      }
      *(undefined1 *)((int)piVar4 + 0x7f) = 0;
      if ((*(byte *)((int)piVar4 + 0x81) & 0x40) == 0) {
        if (uVar11 == 0) {
          *(byte *)((int)piVar4 + 0x76) = *(byte *)((int)piVar4 + 0x76) | 2;
          uVar7 = FUN_8029cfb0(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar4
                               ,puVar9,param_11,param_12,param_13,param_14,param_15,param_16);
          if (((uVar7 & 0xff) != 1) && (piVar4[1] != 0)) {
            if ((*(char *)(piVar4 + 0x20) != '\0') &&
               ((piVar6 = (int *)*piVar4, piVar6 != (int *)0x0 && (*piVar6 == 3)))) {
              piVar6[1] = 0;
            }
            (*(code *)piVar4[1])(piVar4 + 7,piVar4[2],uVar7 & 0xff);
            piVar4[1] = 0;
          }
        }
        else {
          if (piVar4[1] != 0) {
            if (((*(char *)(piVar4 + 0x20) != '\0') &&
                (piVar6 = (int *)*piVar4, piVar6 != (int *)0x0)) && (*piVar6 == 3)) {
              piVar6[1] = 0;
            }
            (*(code *)piVar4[1])(piVar4 + 7,piVar4[2],10);
            piVar4[1] = 0;
          }
          FUN_8029fdd4((uint)*(ushort *)(piVar4 + 6),5);
        }
      }
      else {
        *(byte *)((int)piVar4 + 0x81) = *(byte *)((int)piVar4 + 0x81) & 0xaf;
        FUN_8029fdd4((uint)*(ushort *)(piVar4 + 6),0x13);
      }
    }
    else if ((DAT_8053f274 != (code *)0x0) && (uVar11 != 0)) {
      (*DAT_8053f274)(piVar4 + 7,(int)piVar4 + 0x22,(int)piVar4 + 0x35,uVar11);
    }
  }
  FUN_80255a54();
  return;
}



// ===== 8029bfc4 FUN_8029bfc4 =====

void FUN_8029bfc4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined *puVar1;
  uint uVar2;
  undefined1 auStackY_1c [4];
  
  puVar1 = FUN_802952a8(param_9);
  if (3 < DAT_80540118) {
    if (puVar1 == (undefined *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (uint)(byte)puVar1[0x7f];
    }
    FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                 s_Security_Manager__mkey_comp_stat_80394840,param_10,uVar2,(uint)DAT_80577380,
                 param_14,param_15,param_16,
                 CONCAT31(CONCAT21(CONCAT11(DAT_80577380,DAT_80577381),DAT_80577382),DAT_80577383));
  }
  if (DAT_80540108 != (code *)0x0) {
    if (puVar1 == (undefined *)0x0) {
      (*DAT_80540108)(auStackY_1c + 4,param_10,param_11);
    }
    else {
      (*DAT_80540108)(puVar1 + 0x1c,param_10,param_11);
    }
  }
  return;
}



// ===== 8029c0c0 FUN_8029c0c0 =====

void FUN_8029c0c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,uint param_10,uint param_11,uint param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *extraout_r4;
  undefined4 unaff_r30;
  
  piVar1 = (int *)FUN_802952a8(param_9);
  puVar3 = &DAT_8053d958;
  if (3 < DAT_80540118) {
    if (piVar1 == (int *)0x0) {
      param_12 = 0;
    }
    else {
      param_12 = (uint)*(byte *)((int)piVar1 + 0x7f);
    }
    param_11 = param_10;
    param_1 = FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                           s_Security_Manager__encrypt_change_80394870,param_10,param_12,param_13,
                           param_14,param_15,param_16,unaff_r30);
    puVar3 = extraout_r4;
  }
  if (piVar1 != (int *)0x0) {
    if (param_10 == 0x23) {
      DAT_8053f2c4 = FUN_8029d4ac;
      DAT_8053f290 = piVar1;
      FUN_8028d220((int *)&DAT_8053f2b4,0x16,1);
    }
    else if (param_10 == 0) {
      *(byte *)((int)piVar1 + 0x76) = *(byte *)((int)piVar1 + 0x76) | 6;
      if (*(char *)((int)piVar1 + 0x7f) == '\x02') {
        *(undefined1 *)((int)piVar1 + 0x7f) = 0;
        uVar2 = FUN_8029cfb0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,
                             puVar3,param_11,param_12,param_13,param_14,param_15,param_16);
        if (((uVar2 & 0xff) != 1) && ((code *)piVar1[1] != (code *)0x0)) {
          (*(code *)piVar1[1])(piVar1 + 7,piVar1[2]);
          piVar1[1] = 0;
        }
      }
    }
    else if ((code *)piVar1[1] != (code *)0x0) {
      (*(code *)piVar1[1])(piVar1 + 7,piVar1[2],10);
      piVar1[1] = 0;
    }
  }
  return;
}



// ===== 8029c1fc FUN_8029c1fc =====

undefined4 FUN_8029c1fc(uint param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  puVar1 = FUN_802952a8(param_1);
  if ((puVar1 == (undefined *)0x0) || ((puVar1[0x81] & 0x40) == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 8029c23c FUN_8029c23c =====

void FUN_8029c23c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,uint param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  undefined *puVar7;
  undefined *extraout_r4;
  uint uVar8;
  int iVar9;
  undefined8 extraout_f1;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 in_stack_ffffffe8;
  
  uVar11 = FUN_80255a0c();
  pbVar3 = (byte *)((ulonglong)uVar11 >> 0x20);
  uVar6 = (uint)uVar11;
  uVar1 = param_11;
  uVar8 = param_12;
  uVar10 = extraout_f1;
  piVar4 = (int *)FUN_80295360((int)pbVar3);
  puVar7 = &DAT_8053d958;
  if (3 < DAT_80540118) {
    uVar1 = uVar6;
    uVar8 = param_11;
    param_13 = param_12;
    uVar10 = FUN_8028cc9c(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                          s_Security_Manager__btm_sec_connec_803948a4,uVar6,param_11,param_12,
                          param_14,param_15,param_16,in_stack_ffffffe8);
    puVar7 = extraout_r4;
  }
  if (piVar4 == (int *)0x0) {
    if ((param_11 != 0) ||
       (piVar4 = (int *)FUN_80295188(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                     pbVar3), piVar4 == (int *)0x0)) goto LAB_8029c6a4;
  }
  else {
    puVar7 = &DAT_8053d958;
    piVar4[3] = DAT_8053f2cc;
    DAT_8053f2cc = DAT_8053f2cc + 1;
    *(undefined1 *)((int)piVar4 + 0x85) = 1;
  }
  if ((*(byte *)((int)piVar4 + 0x81) & 0x40) != 0) {
    if (DAT_8053f2d3 != '\0') {
      DAT_8053f2d3 = '\0';
      if (4 < DAT_80540118) {
        uVar1 = countLeadingZeros(DAT_8053f2d0 - 3);
        uVar1 = uVar1 >> 5;
        uVar10 = FUN_8028cc6c(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0004
                              ,s_btm_restore_mode__Authen_Enable___803944fc,uVar1,uVar8,param_13,
                              param_14,param_15,param_16,in_stack_ffffffe8);
      }
      uVar2 = countLeadingZeros(DAT_8053f2d0 - 3);
      FUN_802a173c((char)(uVar2 >> 5));
    }
    puVar7 = &DAT_8053d958;
    if (DAT_8053f2d4 != '\0') {
      DAT_8053f2d4 = '\0';
      FUN_802a11c8(DAT_8053d978);
    }
  }
  if (param_11 == 0) {
    if (((*(byte *)((int)piVar4 + 0x81) & 0x40) == 0) || (*(char *)((int)piVar4 + 0x82) == '\0')) {
      *(short *)(piVar4 + 6) = (short)uVar11;
      *(byte *)((int)piVar4 + 0x76) = *(byte *)((int)piVar4 + 0x76) & 0xf8;
      if (param_12 != 0) {
        *(byte *)((int)piVar4 + 0x76) = *(byte *)((int)piVar4 + 0x76) | 6;
      }
      if (DAT_8053f2d0 == 3) {
        *(byte *)((int)piVar4 + 0x76) = *(byte *)((int)piVar4 + 0x76) | 2;
      }
      *(undefined1 *)(piVar4 + 0x21) = 0;
      if (((((*(byte *)((int)piVar4 + 0x76) & 8) == 0) || (*(char *)(piVar4 + 0x20) != '\0')) &&
          (uVar1 = FUN_8029cfb0(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                piVar4,puVar7,uVar1,uVar8,param_13,param_14,param_15,param_16),
          (uVar1 & 0xff) != 1)) && (piVar4[1] != 0)) {
        if (((*(char *)(piVar4 + 0x20) != '\0') && (piVar5 = (int *)*piVar4, piVar5 != (int *)0x0))
           && (*piVar5 == 3)) {
          piVar5[1] = 0;
        }
        (*(code *)piVar4[1])(piVar4 + 7,piVar4[2],uVar1 & 0xff);
        piVar4[1] = 0;
      }
    }
    else {
      *(undefined1 *)((int)piVar4 + 0x82) = 0;
      if (DAT_8053f26c != (code *)0x0) {
        (*DAT_8053f26c)(piVar4 + 7,(int)piVar4 + 0x22,(int)piVar4 + 0x35,(int)piVar4 + 0x25,
                        *(undefined1 *)((int)piVar4 + 0x83));
      }
      iVar9 = 0;
      puVar7 = &DAT_8053d958;
      do {
        if (*(code **)(puVar7 + 0x1924) != (code *)0x0) {
          (**(code **)(puVar7 + 0x1924))
                    (piVar4 + 7,(int)piVar4 + 0x22,(int)piVar4 + 0x35,(int)piVar4 + 0x25,
                     *(undefined1 *)((int)piVar4 + 0x83));
        }
        iVar9 = iVar9 + 1;
        puVar7 = puVar7 + 4;
      } while (iVar9 < 2);
      if (DAT_8053f274 != (code *)0x0) {
        (*DAT_8053f274)(piVar4 + 7,(int)piVar4 + 0x22,(int)piVar4 + 0x35,0);
      }
      *(byte *)((int)piVar4 + 0x81) = *(byte *)((int)piVar4 + 0x81) & 0xaf;
      FUN_8029fdd4(uVar6,0x13);
    }
  }
  else if ((((param_11 == 5) || (param_11 == 6)) ||
           ((((param_11 == 0xe || (((param_11 == 0x18 || (param_11 == 0x26)) || (param_11 == 0x29)))
              ) || ((param_11 == 0x25 || (param_11 == 0x17)))) || (param_11 == 0x22)))) ||
          ((*(byte *)((int)piVar4 + 0x81) & 0x40) != 0)) {
    *(byte *)((int)piVar4 + 0x81) = *(byte *)((int)piVar4 + 0x81) & 0xaf;
    *(byte *)((int)piVar4 + 0x76) = *(byte *)((int)piVar4 + 0x76) & 0xef;
    if (DAT_8053f2a4 != 0) {
      FUN_8028d290((int *)&DAT_8053f294);
      param_11 = 0xe;
      DAT_8053f2a4 = 0;
    }
    if (DAT_80540117 == '\x0e') {
      param_11 = 0xe;
    }
    if (DAT_8053f274 != (code *)0x0) {
      (*DAT_8053f274)(piVar4 + 7,(int)piVar4 + 0x22,(int)piVar4 + 0x35,param_11);
    }
  }
  else if (piVar4[1] != 0) {
    if (((*(char *)(piVar4 + 0x20) != '\0') && (piVar5 = (int *)*piVar4, piVar5 != (int *)0x0)) &&
       (*piVar5 == 3)) {
      piVar5[1] = 0;
    }
    if (((param_11 == 8) || (param_11 == 0x1f)) || (param_11 == 4)) {
      (*(code *)piVar4[1])(piVar4 + 7,piVar4[2],8);
    }
    else {
      (*(code *)piVar4[1])(piVar4 + 7,piVar4[2],10);
    }
  }
LAB_8029c6a4:
  FUN_80255a58();
  return;
}



// ===== 8029c6bc FUN_8029c6bc =====

undefined4 FUN_8029c6bc(uint param_1,undefined1 param_2)

{
  char cVar1;
  undefined *puVar2;
  undefined4 uVar3;
  bool bVar4;
  
  puVar2 = FUN_802952a8(param_1);
  if (puVar2 == (undefined *)0x0) {
    uVar3 = 5;
  }
  else if ((puVar2[0x81] & 0x40) == 0) {
    cVar1 = puVar2[0x7f];
    if (cVar1 == '\x05') {
      uVar3 = 1;
    }
    else {
      puVar2[0x7f] = 5;
      bVar4 = FUN_8029fdd4(param_1,param_2);
      if (bVar4) {
        uVar3 = 1;
      }
      else {
        puVar2[0x7f] = cVar1;
        uVar3 = 3;
      }
    }
  }
  else {
    uVar3 = 0;
    DAT_8053f2d6 = param_2;
  }
  return uVar3;
}



// ===== 8029c778 FUN_8029c778 =====

void FUN_8029c778(uint param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = FUN_802952a8(param_1);
  if (puVar1 != (undefined *)0x0) {
    if (((puVar1[0x81] & 0x40) != 0) && (DAT_8053f274 != (code *)0x0)) {
      if (param_2 == 0x17) {
        (*DAT_8053f274)(puVar1 + 0x1c,puVar1 + 0x22,puVar1 + 0x35,0x17);
      }
      else {
        (*DAT_8053f274)(puVar1 + 0x1c,puVar1 + 0x22,puVar1 + 0x35,5);
      }
    }
    if ((DAT_8053f2a4 != 0) &&
       (iVar2 = FUN_802592d8(-0x7fac0d54,(int)(puVar1 + 0x1c),6), iVar2 == 0)) {
      FUN_8028d290((int *)&DAT_8053f294);
      DAT_8053f2a4 = 0;
      FUN_8000443c(-0x7fac0d54,0xff,6);
      if (DAT_8053f274 != (code *)0x0) {
        (*DAT_8053f274)(puVar1 + 0x1c,puVar1 + 0x22,puVar1 + 0x35,0xe);
      }
    }
    *(undefined2 *)(puVar1 + 0x18) = 0xffff;
    puVar1[0x7f] = 0;
    puVar1[0x76] = puVar1[0x76] & 0xf8;
    puVar1[0x81] = puVar1[0x81] & 0x80;
    *(undefined4 *)(puVar1 + 4) = 0;
  }
  return;
}



// ===== 8029c8b4 FUN_8029c8b4 =====

void FUN_8029c8b4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,uint param_12,
                 uint param_13,uint param_14,uint param_15,uint param_16)

{
  byte *pbVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  undefined *puVar5;
  undefined8 extraout_f1;
  undefined8 uVar6;
  undefined4 in_stack_ffffffe8;
  
  uVar6 = FUN_80255a0c();
  pbVar1 = (byte *)((ulonglong)uVar6 >> 0x20);
  uVar3 = (uint)uVar6;
  uVar6 = extraout_f1;
  puVar2 = FUN_80295360((int)pbVar1);
  if ((puVar2 != (undefined *)0x0) ||
     (puVar2 = FUN_80295188(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pbVar1),
     puVar2 != (undefined *)0x0)) {
    if (3 < DAT_80540118) {
      param_12 = (uint)pbVar1[1];
      param_13 = (uint)pbVar1[2];
      param_14 = (uint)pbVar1[3];
      param_15 = (uint)pbVar1[4];
      param_16 = (uint)pbVar1[5];
      uVar6 = FUN_8028cce4(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                           s_btm_sec_link_key_notification___B_803948e8,(uint)*pbVar1,param_12,
                           param_13,param_14,param_15,param_16,in_stack_ffffffe8);
    }
    if (3 < DAT_80540118) {
      FUN_8028cc6c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                   s_TYPE___d_8039492c,param_11,param_12,param_13,param_14,param_15,param_16,
                   in_stack_ffffffe8);
    }
    if (DAT_8053df8e == '\0') {
      puVar2[0x83] = 0xff;
    }
    else {
      puVar2[0x83] = (char)param_11;
    }
    puVar2[0x76] = puVar2[0x76] | 0x10;
    FUN_80004338((uint)(puVar2 + 0x25),uVar3,0x10);
    if (((puVar2[0x76] & 8) == 0) || (((puVar2[0x81] & 0x40) != 0 && (puVar2[0x85] == '\0')))) {
      puVar2[0x82] = 1;
    }
    else {
      if (DAT_8053f26c != (code *)0x0) {
        (*DAT_8053f26c)(pbVar1,puVar2 + 0x22,puVar2 + 0x35,uVar3,puVar2[0x83]);
      }
      iVar4 = 0;
      puVar5 = &DAT_8053d958;
      do {
        if (*(code **)(puVar5 + 0x1924) != (code *)0x0) {
          (**(code **)(puVar5 + 0x1924))(pbVar1,puVar2 + 0x22,puVar2 + 0x35,uVar3,puVar2[0x83]);
        }
        iVar4 = iVar4 + 1;
        puVar5 = puVar5 + 4;
      } while (iVar4 < 2);
    }
  }
  FUN_80255a58();
  return;
}



// ===== 8029ca60 FUN_8029ca60 =====

uint FUN_8029ca60(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 byte *param_9)

{
  undefined *puVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  undefined1 auStackY_1c [4];
  undefined4 in_stack_ffffffe8;
  
  puVar1 = FUN_80295360((int)param_9);
  if (3 < DAT_80540118) {
    param_1 = FUN_8028cce4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                           s_btm_sec_link_key_request___BDA____80394958,(uint)*param_9,
                           (uint)param_9[1],(uint)param_9[2],(uint)param_9[3],(uint)param_9[4],
                           (uint)param_9[5],in_stack_ffffffe8);
  }
  if ((puVar1 != (undefined *)0x0) && ((puVar1[0x76] & 0x10) != 0)) {
    uVar2 = FUN_8029ffa4();
    return uVar2;
  }
  if (puVar1 == (undefined *)0x0) {
    puVar1 = FUN_80295188(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  }
  if (((puVar1[0x81] & 0x40) == 0) && (DAT_8053f270 != (code *)0x0)) {
    if (puVar1 == (undefined *)0x0) {
      cVar3 = (*DAT_8053f270)(param_9,auStackY_1c + 4);
      if (cVar3 == '\0') {
        uVar2 = FUN_8029ffa4();
        return uVar2;
      }
    }
    else {
      cVar3 = (*DAT_8053f270)(param_9,puVar1 + 0x25);
      if (cVar3 == '\0') {
        uVar2 = FUN_8029ffa4();
        return uVar2;
      }
    }
  }
  bVar4 = FUN_802a0144(param_9);
  return (uint)bVar4;
}



// ===== 8029cb90 FUN_8029cb90 =====

bool FUN_8029cb90(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  undefined4 in_stack_fffffff8;
  
  if (3 < DAT_80540118) {
    FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                 s_btm_sec_pin_code_request_timeout_80394998,param_11,param_12,param_13,param_14,
                 param_15,param_16,in_stack_fffffff8);
  }
  DAT_8053f2a4 = 0;
  FUN_8000443c(-0x7fac0d54,0xff,6);
  bVar1 = FUN_802a03c8(&DAT_8054010c);
  return bVar1;
}



// ===== 8029cc04 FUN_8029cc04 =====

void FUN_8029cc04(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  uint uVar2;
  byte *pbVar3;
  undefined *puVar4;
  undefined4 uVar5;
  uint in_r6;
  uint in_r7;
  uint in_r8;
  uint in_r9;
  uint in_r10;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 extraout_f1;
  undefined8 uVar9;
  undefined4 in_stack_ffffffe8;
  
  pbVar3 = (byte *)FUN_80255a0c();
  bVar1 = false;
  uVar9 = extraout_f1;
  if (3 < DAT_80540118) {
    in_r6 = (uint)pbVar3[1];
    in_r7 = (uint)pbVar3[2];
    in_r8 = (uint)pbVar3[3];
    in_r9 = (uint)pbVar3[4];
    in_r10 = (uint)pbVar3[5];
    uVar9 = FUN_8028cce4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003
                         ,s_btm_sec_pin_code_request___BDA____803949bc,(uint)*pbVar3,in_r6,in_r7,
                         in_r8,in_r9,in_r10,in_stack_ffffffe8);
  }
  if ((DAT_8053f2d1 == 0) && (DAT_8053d978 == '\x01')) {
    puVar4 = FUN_80295360((int)pbVar3);
    iVar7 = 0;
    if (puVar4 == (undefined *)0x0) {
      puVar4 = &DAT_8053f888;
      iVar8 = 2;
      iVar6 = 0;
      do {
        iVar7 = iVar6;
        if ((puVar4[0x76] & 0x80) == 0) break;
        iVar7 = iVar6 + 1;
        if ((puVar4[0xfe] & 0x80) == 0) break;
        iVar7 = iVar6 + 2;
        if ((puVar4[0x186] & 0x80) == 0) break;
        iVar7 = iVar6 + 3;
        if ((puVar4[0x20e] & 0x80) == 0) break;
        iVar7 = iVar6 + 4;
        if ((puVar4[0x296] & 0x80) == 0) break;
        iVar7 = iVar6 + 5;
        if ((puVar4[0x31e] & 0x80) == 0) break;
        iVar7 = iVar6 + 6;
        if ((puVar4[0x3a6] & 0x80) == 0) break;
        iVar7 = iVar6 + 7;
        if ((puVar4[0x42e] & 0x80) == 0) break;
        iVar7 = iVar6 + 8;
        puVar4 = puVar4 + 0x440;
        iVar8 = iVar8 + -1;
        iVar6 = iVar7;
      } while (iVar8 != 0);
    }
    if (iVar7 < 0x10) {
      FUN_802a01e4(pbVar3,(uint)DAT_8053d979,&DAT_8053d97a);
    }
    else {
      FUN_802a03c8(pbVar3);
    }
    goto LAB_8029cf48;
  }
  puVar4 = FUN_80295360((int)pbVar3);
  if (puVar4 == (undefined *)0x0) {
    puVar4 = FUN_80295188(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pbVar3);
  }
  uVar9 = FUN_80004338(0x8053f2ac,(uint)pbVar3,6);
  if (puVar4 == (undefined *)0x0) {
    bVar1 = true;
  }
  else {
    uVar5 = 6;
    iVar7 = FUN_802592d8((int)pbVar3,-0x7fabfef4,6);
    if (iVar7 == 0) {
      uVar5 = 3;
      uVar9 = FUN_80004338((uint)(puVar4 + 0x22),0x80540112,3);
    }
    if ((puVar4[0x81] & 0x40) == 0) {
      if ((DAT_8053f2d1 == 0) && (DAT_8053f268 != (code *)0x0)) {
        if (puVar4[0x80] == '\0') {
          if (((puVar4[0x23] & 0x1f) == 5) && ((puVar4[0x24] & 0x40) != 0)) goto LAB_8029cea4;
        }
        FUN_80004338(0x8054010c,(uint)pbVar3,6);
        FUN_80004338(0x80540112,(uint)(puVar4 + 0x22),3);
        DAT_8053f2a4 = FUN_8029cb90;
        FUN_8028d220((int *)&DAT_8053f294,0x16,0x3c);
        uVar9 = (*DAT_8053f268)(pbVar3,puVar4 + 0x22,puVar4 + 0x35);
      }
      else {
LAB_8029cea4:
        bVar1 = true;
      }
    }
    else {
      if (3 < DAT_80540118) {
        uVar9 = FUN_8028cc54(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                             s_btm_sec_pin_code_request_bonding_803949fc,uVar5,in_r6,in_r7,in_r8,
                             in_r9,in_r10,in_stack_ffffffe8);
      }
      FUN_802a01e4(pbVar3,(uint)DAT_8053f2d7,&DAT_8053f2d8);
      if (DAT_8053f2d3 != '\0') {
        DAT_8053f2d3 = '\0';
        if (4 < DAT_80540118) {
          uVar2 = countLeadingZeros(DAT_8053f2d0 - 3);
          uVar9 = FUN_8028cc6c(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0004
                               ,s_btm_sec_pin_code_request__Authen_80394a2c,uVar2 >> 5,in_r6,in_r7,
                               in_r8,in_r9,in_r10,in_stack_ffffffe8);
        }
        uVar2 = countLeadingZeros(DAT_8053f2d0 - 3);
        FUN_802a173c((char)(uVar2 >> 5));
      }
    }
  }
  if (bVar1) {
    if (1 < DAT_80540118) {
      FUN_8028cc9c(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0001,
                   s_btm_sec_pin_code_request____Pair_80394a5c,(uint)DAT_8053f2d1,DAT_8053f268,
                   puVar4,in_r8,in_r9,in_r10,in_stack_ffffffe8);
    }
    FUN_802a03c8(pbVar3);
  }
LAB_8029cf48:
  FUN_80255a58();
  return;
}



// ===== 8029cf60 FUN_8029cf60 =====

void FUN_8029cf60(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,ushort param_10)

{
  undefined *puVar1;
  ushort *puVar2;
  
  puVar1 = FUN_802952a8(param_9);
  if (puVar1 != (undefined *)0x0) {
    *(ushort *)(puVar1 + 0x1a) = param_10 | 0x8000;
    puVar2 = (ushort *)
             FUN_80297a6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          puVar1 + 0x1c);
    if (puVar2 != (ushort *)0x0) {
      *puVar2 = param_10 | 0x8000;
    }
  }
  return;
}



// ===== 8029cfb0 FUN_8029cfb0 =====

uint FUN_8029cfb0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,uint param_11,uint param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined1 uVar1;
  byte bVar2;
  uint uVar3;
  char *pcVar4;
  char cVar5;
  bool bVar6;
  undefined8 extraout_f1;
  undefined4 in_stack_ffffffe8;
  
  if (3 < DAT_80540118) {
    param_11 = (uint)*(byte *)((int)param_9 + 0x81);
    param_12 = (uint)*(byte *)((int)param_9 + 0x76);
    param_13 = (uint)*(byte *)((int)param_9 + 0x7f);
    param_1 = FUN_8028cc9c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                           s_btm_sec_execute_procedure__Requi_80394aac,param_11,param_12,param_13,
                           param_14,param_15,param_16,in_stack_ffffffe8);
  }
  if (*(char *)((int)param_9 + 0x7f) == '\0') {
    if (*(short *)(param_9 + 6) == -1) {
      pcVar4 = FUN_802a97d8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            (uint)(param_9 + 7));
      if (pcVar4 == (char *)0x0) {
        if (1 < DAT_80540a20) {
          FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                       s_L2CAP___no_LCB_for_L2CA_conn_req_80394aec,param_11,param_12,param_13,
                       param_14,param_15,param_16,in_stack_ffffffe8);
        }
        uVar3 = 3;
      }
      else {
        cVar5 = FUN_802ab33c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        if (cVar5 == '\0') {
          uVar3 = 3;
        }
        else {
          uVar3 = 1;
          *(undefined1 *)(param_9 + 0x20) = 1;
        }
      }
    }
    else {
      if ((*(byte *)((int)param_9 + 0x76) & 8) == 0) {
        if (3 < DAT_80540118) {
          FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                       s_Security_Manager__Start_get_name_80394b10,param_11,param_12,param_13,
                       param_14,param_15,param_16,in_stack_ffffffe8);
        }
        uVar1 = *(undefined1 *)((int)param_9 + 0x7f);
        *(undefined1 *)((int)param_9 + 0x7f) = 3;
        param_11 = 2;
        param_12 = 0x1e;
        param_13 = 0;
        cVar5 = FUN_802987ec(param_9 + 7,0,2,0x1e,0);
        if (cVar5 == '\x01') {
          return 1;
        }
        *(undefined1 *)((int)param_9 + 0x7f) = uVar1;
        *(byte *)((int)param_9 + 0x76) = *(byte *)((int)param_9 + 0x76) | 8;
        param_1 = extraout_f1;
      }
      bVar2 = *(byte *)((int)param_9 + 0x76);
      if (((bVar2 & 2) == 0) &&
         ((((*(char *)(param_9 + 0x20) != '\0' && ((*(byte *)((int)param_9 + 0x81) & 0x10) != 0)) ||
           ((*(char *)(param_9 + 0x20) == '\0' && ((*(byte *)((int)param_9 + 0x81) & 2) != 0)))) &&
          (*(short *)(param_9 + 6) != -1)))) {
        if (3 < DAT_80540118) {
          FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                       s_Security_Manager__Start_authenti_80394b34,param_11,param_12,param_13,
                       param_14,param_15,param_16,in_stack_ffffffe8);
        }
        *(undefined1 *)((int)param_9 + 0x7f) = 1;
        bVar6 = FUN_802a04f8((uint)*(ushort *)(param_9 + 6));
        if (bVar6) {
          uVar3 = 1;
        }
        else {
          uVar3 = 3;
        }
      }
      else if (((bVar2 & 4) == 0) &&
              ((((*(char *)(param_9 + 0x20) != '\0' &&
                 ((*(byte *)((int)param_9 + 0x81) & 0x20) != 0)) ||
                ((*(char *)(param_9 + 0x20) == '\0' && ((*(byte *)((int)param_9 + 0x81) & 4) != 0)))
                ) && (*(short *)(param_9 + 6) != -1)))) {
        if (3 < DAT_80540118) {
          FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                       s_Security_Manager__Start_encrypti_80394b5c,param_11,param_12,param_13,
                       param_14,param_15,param_16,in_stack_ffffffe8);
        }
        bVar6 = FUN_802a0574((uint)*(ushort *)(param_9 + 6),1);
        if (bVar6) {
          *(undefined1 *)((int)param_9 + 0x7f) = 2;
          uVar3 = 1;
        }
        else {
          uVar3 = 3;
        }
      }
      else {
        if (((bVar2 & 1) == 0) &&
           (((*(char *)(param_9 + 0x20) != '\0' && ((*(byte *)((int)param_9 + 0x81) & 8) != 0)) ||
            ((*(char *)(param_9 + 0x20) == '\0' && ((*(byte *)((int)param_9 + 0x81) & 1) != 0))))))
        {
          if (param_9[4] == -1) {
            if (param_9[5] == -1) {
              bVar6 = true;
            }
            else {
              bVar6 = false;
            }
          }
          else {
            bVar6 = false;
          }
          if (((!bVar6) && (bVar2 = *(byte *)(*param_9 + 0xf), bVar2 < 0x2e)) &&
             (param_11 = 1,
             (1 << (bVar2 & 0x1f) & *(uint *)((int)param_9 + (bVar2 >> 3 & 0x1c) + 0x10)) == 0)) {
            if (3 < DAT_80540118) {
              FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                           s_Security_Manager__Start_authoriz_80394b80,1,param_12,param_13,param_14,
                           param_15,param_16,in_stack_ffffffe8);
            }
            uVar3 = FUN_8029d390(param_9);
            return uVar3;
          }
        }
        *(byte *)((int)param_9 + 0x81) = *(byte *)((int)param_9 + 0x81) & 0xc0;
        if (3 < DAT_80540118) {
          param_11 = param_9[5];
          param_12 = param_9[4];
          param_1 = FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 0xd0003,s_Security_Manager__trusted_0x_04x_80394ba8,param_11,
                                 param_12,param_13,param_14,param_15,param_16,in_stack_ffffffe8);
        }
        if (3 < DAT_80540118) {
          FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                       s_Security_Manager__access_granted_80394bd0,param_11,param_12,param_13,
                       param_14,param_15,param_16,in_stack_ffffffe8);
        }
        uVar3 = 0;
      }
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}



// ===== 8029d390 FUN_8029d390 =====

uint FUN_8029d390(int *param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  
  iVar4 = 0;
  if (((*(byte *)((int)param_1 + 0x76) & 8) == 0) && (*(short *)(param_1 + 6) != -1)) {
    uVar5 = *(undefined1 *)((int)param_1 + 0x7f);
    *(undefined1 *)((int)param_1 + 0x7f) = 3;
    cVar2 = FUN_802987ec(param_1 + 7,0,2,0x1e,0);
    if (cVar2 != '\x01') {
      *(undefined1 *)((int)param_1 + 0x7f) = uVar5;
    }
    uVar1 = 1;
  }
  else if (DAT_8053f264 == (code *)0x0) {
    uVar1 = 4;
  }
  else {
    iVar3 = *param_1;
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      if (*(char *)(param_1 + 0x20) == '\0') {
        iVar4 = iVar3 + 0x26;
      }
      else {
        iVar4 = iVar3 + 0x10;
      }
      uVar5 = *(undefined1 *)(iVar3 + 0xf);
    }
    *(undefined1 *)((int)param_1 + 0x7f) = 4;
    uVar1 = (*DAT_8053f264)(param_1 + 7,(int)param_1 + 0x22,(int)param_1 + 0x35,iVar4,uVar5,
                            *(undefined1 *)(param_1 + 0x20));
    if ((uVar1 & 0xff) == 0) {
      *(undefined1 *)((int)param_1 + 0x7f) = 0;
      *(byte *)((int)param_1 + 0x76) = *(byte *)((int)param_1 + 0x76) | 1;
    }
  }
  return uVar1;
}



// ===== 8029d4ac FUN_8029d4ac =====

void FUN_8029d4ac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,uint param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 extraout_r4;
  int *piVar2;
  undefined4 unaff_r30;
  
  if (3 < DAT_80540118) {
    param_1 = FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                           s_btm_sec_collision_timeout___80394bf4,param_11,param_12,param_13,
                           param_14,param_15,param_16,unaff_r30);
    param_10 = extraout_r4;
  }
  DAT_8053f2c4 = 0;
  uVar1 = FUN_8029cfb0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_8053f290,
                       param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  if (((uVar1 & 0xff) != 1) && (DAT_8053f290[1] != 0)) {
    if ((*(char *)(DAT_8053f290 + 0x20) != '\0') &&
       ((piVar2 = (int *)*DAT_8053f290, piVar2 != (int *)0x0 && (*piVar2 == 3)))) {
      piVar2[1] = 0;
    }
    (*(code *)DAT_8053f290[1])(DAT_8053f290 + 7,DAT_8053f290[2],uVar1 & 0xff);
    DAT_8053f290[1] = 0;
  }
  return;
}



// ===== 8029d58c FUN_8029d58c =====

undefined * FUN_8029d58c(int param_1)

{
  undefined *puVar1;
  
  puVar1 = FUN_80295360(param_1);
  if (puVar1 == (undefined *)0x0) {
    puVar1 = (undefined *)0x0;
  }
  else {
    puVar1 = puVar1 + 0x10;
  }
  return puVar1;
}



// ===== 8029d5c0 FUN_8029d5c0 =====

void FUN_8029d5c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,uint param_12,
                 undefined4 param_13,uint param_14,uint param_15,uint param_16)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  undefined4 extraout_r4;
  undefined4 uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  byte abStackY_3c [4];
  undefined4 in_stack_ffffffc8;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  
  uVar6 = (uint)*(ushort *)(param_9 + 4);
  uVar7 = param_9 + uVar6;
  bVar1 = *(byte *)(uVar7 + 8);
  uVar3 = (uint)*(byte *)(uVar7 + 9);
  if (((DAT_8053dfa6 != '\0') || (bVar1 == 0xe)) || (bVar1 == 0xf)) {
    if (bVar1 == 0x14) {
      uVar3 = (uint)CONCAT11(*(undefined1 *)(uVar7 + 0xc),*(undefined1 *)(uVar7 + 0xb));
      uVar6 = (uint)*(byte *)(uVar7 + 0xd);
      uVar5 = CONCAT11(*(undefined1 *)(uVar7 + 0xf),*(undefined1 *)(uVar7 + 0xe));
      bVar1 = *(byte *)(uVar7 + 10);
      uVar10 = FUN_802999e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            (uint)bVar1,uVar3,uVar6,param_12,uVar7,param_14,param_15,param_16);
      FUN_8029959c(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)bVar1,uVar3,
                   uVar6,(uint)uVar5,uVar7,param_14,param_15,param_16);
      FUN_802a2610(bVar1,uVar6,uVar5);
    }
    else if (bVar1 < 0x14) {
      if (bVar1 == 10) {
        FUN_8029bfc4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (uint)CONCAT11(*(undefined1 *)(uVar7 + 0xc),*(undefined1 *)(uVar7 + 0xb)),
                     (uint)*(byte *)(uVar7 + 10),(uint)*(byte *)(uVar7 + 0xd),param_12,uVar7,
                     param_14,param_15,param_16);
      }
      else if (bVar1 < 10) {
        if (bVar1 == 5) {
          bVar1 = *(byte *)(uVar7 + 0xd);
          uVar8 = CONCAT11(*(undefined1 *)(uVar7 + 0xc),*(undefined1 *)(uVar7 + 0xb)) & 0xfff;
          uVar3 = FUN_802a7a5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar8
                               ,bVar1,uVar6,param_12,uVar7,param_14,param_15,param_16);
          if ((uVar3 & 0xff) == 0) {
            FUN_8029a02c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar8,
                         (ushort)bVar1);
          }
          FUN_8029c778(uVar8,(uint)bVar1);
        }
        else if (bVar1 < 5) {
          if (bVar1 == 2) {
            FUN_80298470();
          }
          else if (bVar1 < 2) {
            if (bVar1 != 0) {
              FUN_802986e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (uint)*(byte *)(uVar7 + 10));
            }
          }
          else if (bVar1 < 4) {
            FUN_8029dd04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (byte *)(uVar7 + 10));
          }
          else {
            FUN_8029dde0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (undefined1 *)(uVar7 + 10),uVar3,uVar6,param_12,uVar7,param_14,param_15,
                         param_16);
          }
        }
        else if (bVar1 == 8) {
          bVar1 = *(byte *)(uVar7 + 10);
          uVar3 = (uint)CONCAT11(*(undefined1 *)(uVar7 + 0xc),*(undefined1 *)(uVar7 + 0xb));
          bVar2 = *(byte *)(uVar7 + 0xd);
          uVar10 = FUN_80293868(uVar3,(uint)bVar1,(uint)bVar2);
          FUN_8029c0c0(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar3,
                       (uint)bVar1,(uint)bVar2,param_12,uVar7,param_14,param_15,param_16);
        }
        else if (bVar1 < 8) {
          if (bVar1 < 7) {
            FUN_8029bc80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (uint)CONCAT11(*(undefined1 *)(uVar7 + 0xc),*(undefined1 *)(uVar7 + 0xb)),
                         (uint)*(byte *)(uVar7 + 10),uVar6,param_12,uVar7,param_14,param_15,param_16
                        );
          }
          else {
            uVar8 = (uint)*(byte *)(uVar7 + 10);
            local_1b = *(undefined1 *)(uVar7 + 0xb);
            iVar9 = uVar7 + 0x11;
            local_1c = *(undefined1 *)(uVar7 + 0xc);
            local_1d = *(undefined1 *)(uVar7 + 0xd);
            local_1e = *(undefined1 *)(uVar7 + 0xe);
            local_1f = *(undefined1 *)(uVar7 + 0xf);
            local_20 = *(undefined1 *)(uVar7 + 0x10);
            uVar6 = uVar8;
            uVar10 = FUN_8029893c(&local_20,iVar9,uVar3 - 7 & 0xffff,uVar8);
            FUN_8029b998(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_20,
                         iVar9,uVar8,uVar6,uVar7,param_14,param_15,param_16);
          }
        }
      }
      else if (bVar1 == 0xf) {
        FUN_8029e4bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      }
      else if (bVar1 < 0xf) {
        if (bVar1 == 0xd) {
          FUN_8029de6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (byte *)(uVar7 + 10));
        }
        else if (bVar1 < 0xd) {
          if (bVar1 < 0xc) {
            FUN_80293d68(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (char *)(uVar7 + 10),uVar3,uVar6,param_12,uVar7,param_14,param_15,param_16)
            ;
          }
          else {
            FUN_80293cdc((char *)(uVar7 + 10));
          }
        }
        else {
          FUN_8029e1a4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (byte *)(uVar7 + 10),uVar3,uVar6,param_12,uVar7,param_14,param_15,param_16);
        }
      }
      else if (bVar1 == 0x12) {
        bVar1 = *(byte *)(uVar7 + 10);
        local_23 = *(undefined1 *)(uVar7 + 0xb);
        local_24 = *(undefined1 *)(uVar7 + 0xc);
        local_25 = *(undefined1 *)(uVar7 + 0xd);
        local_26 = *(undefined1 *)(uVar7 + 0xe);
        local_27 = *(undefined1 *)(uVar7 + 0xf);
        local_28 = *(undefined1 *)(uVar7 + 0x10);
        bVar2 = *(byte *)(uVar7 + 0x11);
        if (bVar1 == 0) {
          param_1 = FUN_802a859c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 (int)&local_28,bVar2);
        }
        FUN_80294220(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)bVar1,
                     &local_28,bVar2,param_12,uVar7,param_14,param_15,param_16);
      }
      else if (bVar1 < 0x12) {
        if (bVar1 < 0x11) {
          uVar10 = FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                0x70000,s_Ctlr_H_w_error_event_80394c10,uVar6,param_12,uVar7,
                                param_14,param_15,param_16,in_stack_ffffffc8);
          uVar4 = extraout_r4;
          uVar3 = FUN_80295814();
          if ((uVar3 & 0xff) != 0) {
            FUN_802956d0(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,uVar4,
                         uVar6,param_12,uVar7,param_14,param_15,param_16);
          }
        }
      }
      else {
        FUN_802a8268(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      }
    }
    else if (bVar1 != 0x21) {
      if (bVar1 < 0x21) {
        if (bVar1 == 0x1c) {
          if (*(char *)(uVar7 + 10) == '\0') {
            uVar5 = CONCAT11(*(undefined1 *)(uVar7 + 0xe),*(undefined1 *)(uVar7 + 0xd));
            uVar3 = CONCAT11(*(undefined1 *)(uVar7 + 0xc),*(undefined1 *)(uVar7 + 0xb)) & 0xfff;
            uVar10 = FUN_80294184(uVar3,uVar5);
            FUN_8029cf60(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar3,uVar5)
            ;
          }
        }
        else if (bVar1 < 0x1c) {
          if (bVar1 == 0x17) {
            FUN_8029ca60(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         abStackY_3c + 4);
          }
          else if (bVar1 < 0x17) {
            if (bVar1 < 0x16) {
              if (*(char *)(uVar7 + 10) != '\0') {
                *(undefined1 *)(uVar7 + 9) = 1;
                FUN_80296d5c(uVar7 + 9);
              }
            }
            else {
              local_2b = *(undefined1 *)(uVar7 + 10);
              local_2c = *(undefined1 *)(uVar7 + 0xb);
              local_2d = *(undefined1 *)(uVar7 + 0xc);
              local_2e = *(undefined1 *)(uVar7 + 0xd);
              local_2f = *(undefined1 *)(uVar7 + 0xe);
              local_30 = *(undefined1 *)(uVar7 + 0xf);
              uVar10 = FUN_802a8764((int)&local_30);
              FUN_8029cc04(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
            }
          }
          else if (bVar1 < 0x19) {
            FUN_8029e73c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (undefined1 *)(uVar7 + 10),uVar3,uVar6,param_12,uVar7,param_14,param_15,
                         param_16);
          }
        }
        else if (bVar1 == 0x1e) {
          FUN_802a7b18(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       CONCAT11(*(undefined1 *)(uVar7 + 0xb),*(undefined1 *)(uVar7 + 10)) & 0xfff,
                       uVar3,uVar6,param_12,uVar7,param_14,param_15,param_16);
        }
      }
      else {
        if (bVar1 != 0xef) {
          if (bVar1 < 0xef) {
            if (bVar1 == 0x2c) {
              FUN_8029df6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (byte *)(uVar7 + 10));
              return;
            }
            if (bVar1 < 0x2c) {
              if (bVar1 < 0x23) {
                FUN_80298470();
                return;
              }
              return;
            }
            if (bVar1 < 0x2e) {
              uVar3 = (uint)CONCAT11(*(undefined1 *)(uVar7 + 0xc),*(undefined1 *)(uVar7 + 0xb));
              FUN_8029a3a0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (uint)*(byte *)(uVar7 + 10),uVar3,*(undefined1 *)(uVar7 + 0xd),
                           *(undefined1 *)(uVar7 + 0xe),
                           (uint)CONCAT11(*(undefined1 *)(uVar7 + 0x10),*(undefined1 *)(uVar7 + 0xf)
                                         ),
                           (uint)CONCAT11(*(undefined1 *)(uVar7 + 0x12),
                                          *(undefined1 *)(uVar7 + 0x11)),uVar3,param_16);
              return;
            }
            return;
          }
          if (bVar1 != 0xff) {
            return;
          }
        }
        FUN_8029686c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar7 + 10,
                     uVar3,uVar6,param_12,uVar7,param_14,param_15,param_16);
      }
    }
  }
  return;
}



// ===== 8029db78 FUN_8029db78 =====

void FUN_8029db78(undefined2 *param_1)

{
  short sVar1;
  int *piVar2;
  undefined2 *puVar3;
  
  if ((param_1 != (undefined2 *)0x0) && (DAT_8053d49c != 0)) {
    FUN_8028a77c((int *)&DAT_8053d494,(int)param_1);
    param_1 = (undefined2 *)0x0;
  }
  if ((DAT_8053d4b0 == 0) && (DAT_8053dfa6 == '\0')) {
    DAT_8053d4b0 = DAT_8053d49c + 1;
  }
  while (puVar3 = param_1, DAT_8053d4b0 != 0) {
    if (param_1 == (undefined2 *)0x0) {
      param_1 = (undefined2 *)FUN_8028a9f8((int *)&DAT_8053d494);
    }
    puVar3 = (undefined2 *)0x0;
    if (param_1 == (undefined2 *)0x0) break;
    sVar1 = CONCAT11(*(undefined1 *)((int)param_1 + (ushort)param_1[2] + 9),
                     *(undefined1 *)((int)param_1 + (ushort)param_1[2] + 8));
    if (((sVar1 != 0xc03) && (sVar1 != 0xc35)) && (piVar2 = FUN_8028a274(2), piVar2 != (int *)0x0))
    {
      FUN_80004338((uint)piVar2,(uint)param_1,8);
      FUN_80004338((int)piVar2 + *(ushort *)(piVar2 + 1) + 8,(int)param_1 + (ushort)param_1[2] + 8,
                   (uint)(ushort)param_1[1]);
      FUN_8028a77c((int *)&DAT_8053d4a0,(int)piVar2);
      FUN_8028d220((int *)&DAT_8053d47c,0x3c,8);
    }
    DAT_8053d4b0 = DAT_8053d4b0 + -1;
    FUN_8028cab4(param_1,0x2000);
    param_1 = (undefined2 *)0x0;
  }
  if (puVar3 != (undefined2 *)0x0) {
    FUN_8028a77c((int *)&DAT_8053d494,(int)puVar3);
  }
  return;
}



// ===== 8029dd04 FUN_8029dd04 =====

void FUN_8029dd04(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 byte *param_9)

{
  uint uVar1;
  uint in_r7;
  uint in_r8;
  uint in_r9;
  undefined4 in_r10;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  byte local_28;
  byte local_27;
  byte local_26;
  byte local_25;
  byte local_24;
  byte local_23;
  undefined2 auStack_20 [2];
  undefined1 auStack_1c [20];
  
  uVar3 = (uint)*param_9;
  local_23 = param_9[3];
  uVar2 = CONCAT11(param_9[2],param_9[1]) & 0xfff;
  local_24 = param_9[4];
  local_25 = param_9[5];
  local_26 = param_9[6];
  local_27 = param_9[7];
  local_28 = param_9[8];
  uVar1 = (uint)param_9[10];
  if (param_9[9] == 1) {
    uVar4 = FUN_8029c23c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_28,
                         uVar2,uVar3,uVar1,in_r7,in_r8,in_r9,in_r10);
    FUN_802a7770(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar3,uVar2,
                 (uint)&local_28,uVar1,in_r7,in_r8,in_r9,in_r10);
  }
  else {
    FUN_8000443c((int)auStack_20,0,0xe);
    uVar4 = FUN_80004338((uint)auStack_1c,(uint)&local_28,6);
    FUN_80299d50(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar3,&local_28,
                 (short)uVar2,auStack_20);
  }
  return;
}



// ===== 8029dde0 FUN_8029dde0 =====

void FUN_8029dde0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined1 *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_f;
  
  local_f = *param_9;
  local_10 = param_9[1];
  local_11 = param_9[2];
  local_12 = param_9[3];
  local_13 = param_9[4];
  local_14 = param_9[5];
  local_16 = param_9[6];
  local_17 = param_9[7];
  local_18 = param_9[8];
  if ((byte)param_9[9] == 1) {
    FUN_8029b75c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_14,
                 (uint)&local_18,1,param_12,param_13,param_14,param_15,param_16);
  }
  else {
    FUN_80299b70(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_14,&local_18
                 ,(uint)(byte)param_9[9],param_12,param_13,param_14,param_15,param_16);
  }
  return;
}



// ===== 8029de6c FUN_8029de6c =====

void FUN_8029de6c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 byte *param_9)

{
  int iVar1;
  undefined4 in_r10;
  byte local_18;
  byte local_17;
  int local_14;
  int local_c;
  int local_8;
  int local_4;
  
  local_18 = param_9[3];
  local_17 = param_9[4];
  local_14 = (uint)param_9[7] * 0x10000 + (uint)param_9[5] +
             (uint)param_9[8] * 0x1000000 + (uint)param_9[6] * 0x100;
  local_c = (uint)param_9[0xb] * 0x10000 + (uint)param_9[9] +
            (uint)param_9[0xc] * 0x1000000 + (uint)param_9[10] * 0x100;
  local_8 = (uint)param_9[0xf] * 0x10000 + (uint)param_9[0xd] +
            (uint)param_9[0x10] * 0x1000000 + (uint)param_9[0xe] * 0x100;
  iVar1 = (uint)param_9[0x13] * 0x10000 + (uint)param_9[0x11];
  local_4 = iVar1 + (uint)param_9[0x14] * 0x1000000 + (uint)param_9[0x12] * 0x100;
  FUN_80294654(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)*param_9,
               (uint)CONCAT11(param_9[2],param_9[1]),&local_18,iVar1,(uint)param_9[0x13] * 0x10000,
               (uint)param_9[0x14] * 0x1000000,(uint)param_9[0x10] * 0x1000000,in_r10);
  return;
}



// ===== 8029df6c FUN_8029df6c =====

void FUN_8029df6c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 byte *param_9)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined8 uVar4;
  byte local_28;
  byte local_27;
  byte local_26;
  byte local_25;
  byte local_24;
  byte local_23;
  undefined2 local_20;
  undefined2 local_1e;
  undefined1 auStack_1c [6];
  byte local_16;
  byte local_15;
  byte local_14;
  byte local_13;
  
  bVar1 = param_9[2];
  bVar2 = *param_9;
  bVar3 = param_9[1];
  local_23 = param_9[3];
  local_24 = param_9[4];
  local_25 = param_9[5];
  local_26 = param_9[6];
  local_27 = param_9[7];
  local_28 = param_9[8];
  local_16 = param_9[9];
  local_15 = param_9[10];
  local_14 = param_9[0xb];
  local_20 = CONCAT11(param_9[0xd],param_9[0xc]);
  local_1e = CONCAT11(param_9[0xf],param_9[0xe]);
  local_13 = param_9[0x10];
  uVar4 = FUN_80004338((uint)auStack_1c,(uint)&local_28,6);
  FUN_80299d50(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)bVar2,&local_28,
               CONCAT11(bVar1,bVar3),&local_20);
  return;
}



// ===== 8029e04c FUN_8029e04c =====

uint FUN_8029e04c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,byte *param_10,int param_11,undefined4 param_12,undefined4 param_13,
                 uint param_14,uint param_15,undefined4 param_16)

{
  bool bVar2;
  uint uVar1;
  
  if (param_9 == 0xc14) {
    uVar1 = FUN_802964b4((char *)param_10);
    return uVar1;
  }
  if ((int)param_9 < 0xc14) {
    if (param_9 == 0xc05) {
      uVar1 = FUN_80298250(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                           param_10,param_11,0xc05,param_13,param_14,param_15,param_16);
      return uVar1;
    }
    if ((int)param_9 < 0xc05) {
      if (param_9 == 0x80c) {
        uVar1 = FUN_80293bd8((char *)param_10);
        return uVar1;
      }
      if ((int)param_9 < 0x80c) {
        if (param_9 == 0x402) {
          uVar1 = FUN_802986e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
          return uVar1;
        }
      }
      else if (param_9 == 0xc03) {
        uVar1 = FUN_80295bb8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xc03,
                             param_10,param_11,0xc03,param_13,param_14,param_15,param_16);
        return uVar1;
      }
    }
    else {
      if (param_9 == 0xc11) {
        uVar1 = FUN_80296c98(param_10);
        return uVar1;
      }
      if ((int)param_9 < 0xc11) {
        if (param_9 == 0xc0d) {
          uVar1 = FUN_80296c1c(param_10);
          return uVar1;
        }
      }
      else if ((int)param_9 < 0xc13) {
        uVar1 = FUN_80296cf4(param_10);
        return uVar1;
      }
    }
  }
  else {
    if (param_9 == 0x1009) {
      uVar1 = FUN_80296580((char *)param_10);
      return uVar1;
    }
    if ((int)param_9 < 0x1009) {
      if (param_9 == 0x1003) {
        uVar1 = FUN_80295f00(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        return uVar1;
      }
      if ((int)param_9 < 0x1003) {
        if (param_9 == 0x1001) {
          bVar2 = FUN_80295e44((char *)param_10);
          return (uint)bVar2;
        }
      }
      else if (param_9 == 0x1005) {
        uVar1 = FUN_80295d7c((char *)param_10);
        return uVar1;
      }
    }
    else if (param_9 != 0x1404) {
      if ((int)param_9 < 0x1404) {
        if (0x1402 < (int)param_9) {
          uVar1 = FUN_80294ac0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               (char *)param_10);
          return uVar1;
        }
      }
      else if ((int)param_9 < 0x1406) {
        uVar1 = FUN_802949a4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             (char *)param_10);
        return uVar1;
      }
    }
  }
  if ((param_9 & 0xfc00) == 0xfc00) {
    uVar1 = FUN_802967c8((uint)param_10,(short)param_9,param_11);
    return uVar1;
  }
  return param_9 & 0xfc00;
}



// ===== 8029e1a4 FUN_8029e1a4 =====

void FUN_8029e1a4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 byte *param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  DAT_8053d4b0 = (ushort)*param_9;
  uVar1 = (uint)CONCAT11(param_9[2],param_9[1]);
  if (((uVar1 != 0xc03) && (uVar1 != 0xc35)) && (CONCAT11(param_9[2],param_9[1]) != 0)) {
    iVar2 = FUN_8028a9f8((int *)&DAT_8053d4a0);
    if (iVar2 != 0) {
      if ((uVar1 == 0xfc4c) &&
         (CONCAT11(*(undefined1 *)(iVar2 + 9),*(undefined1 *)(iVar2 + 8)) != -0x3b4)) {
        FUN_8028a8b8((int *)&DAT_8053d4a0,iVar2);
        return;
      }
      FUN_8028a35c(iVar2);
    }
    uVar3 = FUN_8028ab80(-0x7fac2b60);
    if ((uVar3 & 0xff) == 0) {
      param_1 = FUN_8028d220((int *)&DAT_8053d47c,0x3c,8);
    }
    else {
      param_1 = FUN_8028d290((int *)&DAT_8053d47c);
    }
  }
  FUN_8029e04c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,param_9 + 3,
               param_10 - 3U & 0xffff,param_12,param_13,param_14,param_15,param_16);
  FUN_8029db78((undefined2 *)0x0);
  return;
}



// ===== 8029e2bc FUN_8029e2bc =====

void FUN_8029e2bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,uint param_10,uint param_11,undefined4 param_12,uint param_13,
                 uint param_14,uint param_15,undefined4 param_16)

{
  ushort uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined2 auStack_20 [12];
  
  if (param_9 != 0x802) {
    if ((int)param_9 < 0x802) {
      if (0x800 < (int)param_9) {
LAB_8029e2f8:
        FUN_802994ec(param_10);
        return;
      }
    }
    else if ((int)param_9 < 0x807) goto LAB_8029e2f8;
  }
  if (param_10 != 0) {
    if (param_9 == 0x419) {
      uVar2 = param_10;
      uVar3 = FUN_8029893c(0,0,0,param_10);
      FUN_8029b998(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0,param_10,uVar2,
                   param_13,param_14,param_15,param_16);
    }
    else {
      if ((int)param_9 < 0x419) {
        if (param_9 == 0x401) {
          FUN_802986e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10);
          return;
        }
        if ((int)param_9 < 0x401) {
          if (param_9 == 0xd) {
            FUN_80294654(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,0,
                         (undefined1 *)0x0,0xd,param_13,param_14,param_15,param_16);
            return;
          }
        }
        else if (param_9 == 0x405) {
          if (param_11 == 0) {
            return;
          }
          local_23 = *(undefined1 *)(param_11 + 1);
          uVar2 = 0;
          local_24 = *(undefined1 *)(param_11 + 2);
          local_25 = *(undefined1 *)(param_11 + 3);
          local_26 = *(undefined1 *)(param_11 + 4);
          local_27 = *(undefined1 *)(param_11 + 5);
          local_28 = *(undefined1 *)(param_11 + 6);
          uVar3 = FUN_8029c23c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               &local_28,0xffff,param_10,0,param_13,param_14,param_15,param_16);
          FUN_802a7770(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,0xffff
                       ,(uint)&local_28,uVar2,param_13,param_14,param_15,param_16);
          return;
        }
      }
      else {
        if (param_9 == 0x80b) {
          uVar3 = FUN_80294220(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               param_10,0,0xff,0x80b,param_13,param_14,param_15,param_16);
          FUN_802a861c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
          return;
        }
        if (((int)param_9 < 0x80b) && (param_9 == 0x428)) {
          if (param_11 == 0) {
            return;
          }
          uVar1 = CONCAT11(*(undefined1 *)(param_11 + 2),*(undefined1 *)(param_11 + 1));
          uVar2 = FUN_8029a4a4((uint)uVar1);
          if ((uVar2 & 0xff) == 0) {
            FUN_80299d50(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,0,
                         uVar1,auStack_20);
            return;
          }
          FUN_8029a3a0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                       (uint)uVar1,0,0,0,0,param_15,param_16);
          return;
        }
      }
      if ((param_9 & 0xfc00) == 0xfc00) {
        FUN_802967c8(param_11,(short)param_9,1);
      }
    }
  }
  return;
}



// ===== 8029e4bc FUN_8029e4bc =====

void FUN_8029e4bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  uint in_r6;
  uint in_r7;
  uint in_r8;
  uint in_r9;
  undefined4 in_r10;
  uint uVar6;
  int iVar7;
  undefined8 extraout_f1;
  undefined8 uVar8;
  undefined4 in_stack_ffffffe8;
  
  pbVar3 = (byte *)FUN_80255a0c();
  bVar1 = *pbVar3;
  iVar7 = 0;
  uVar6 = 0;
  DAT_8053d4b0 = (ushort)pbVar3[1];
  uVar2 = (uint)CONCAT11(pbVar3[3],pbVar3[2]);
  uVar8 = extraout_f1;
  if (((uVar2 != 0xc03) && (uVar2 != 0xc35)) && (CONCAT11(pbVar3[3],pbVar3[2]) != 0)) {
    iVar7 = FUN_8028a9f8((int *)&DAT_8053d4a0);
    if (iVar7 != 0) {
      iVar4 = iVar7 + (uint)*(ushort *)(iVar7 + 4);
      uVar6 = iVar4 + 10;
      in_r6 = (uint)CONCAT11(*(undefined1 *)(iVar4 + 9),*(undefined1 *)(iVar4 + 8));
      if (in_r6 != uVar2) {
        uVar6 = 0;
        FUN_8028cc84(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x70001,
                     s_Event_mismatch_opcode__X_cmd_opc_80394c28,uVar2,in_r6,in_r7,in_r8,in_r9,
                     in_r10,in_stack_ffffffe8);
      }
    }
    uVar5 = FUN_8028ab80(-0x7fac2b60);
    if ((uVar5 & 0xff) == 0) {
      uVar8 = FUN_8028d220((int *)&DAT_8053d47c,0x3c,8);
    }
    else {
      uVar8 = FUN_8028d290((int *)&DAT_8053d47c);
    }
  }
  FUN_8029e2bc(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar2,(uint)bVar1,uVar6
               ,in_r6,in_r7,in_r8,in_r9,in_r10);
  if (iVar7 != 0) {
    FUN_8028a35c(iVar7);
  }
  FUN_8029db78((undefined2 *)0x0);
  FUN_80255a58();
  return;
}



// ===== 8029e5e4 FUN_8029e5e4 =====

void FUN_8029e5e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 uint param_13,uint param_14,uint param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  byte abStackY_1c [4];
  undefined4 in_stack_ffffffe8;
  
  DAT_8053d4b0 = 1;
  iVar1 = FUN_8028a9f8((int *)&DAT_8053d4a0);
  if (iVar1 == 0) {
    FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x70001,
                 s_Cmd_timeout__no_cmd_in_queue_80394c50,param_11,param_12,param_13,param_14,
                 param_15,param_16,in_stack_ffffffe8);
    return;
  }
  uVar2 = FUN_8028ab80(-0x7fac2b60);
  if ((uVar2 & 0xff) == 0) {
    param_1 = FUN_8028d220((int *)&DAT_8053d47c,0x3c,8);
  }
  iVar3 = iVar1 + (uint)*(ushort *)(iVar1 + 4);
  uVar2 = (uint)CONCAT11(*(undefined1 *)(iVar3 + 9),*(undefined1 *)(iVar3 + 8));
  uVar4 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x70001,
                       s_BTU_HCI_command_timeout___cmd_op_80394c70,uVar2,param_12,param_13,param_14,
                       param_15,param_16,in_stack_ffffffe8);
  if (uVar2 != 0x419) {
    if (0x418 < uVar2) {
      if (uVar2 != 0x802) {
        if (uVar2 < 0x802) {
          if (0x800 < uVar2) goto LAB_8029e6dc;
        }
        else if (uVar2 < 0x807) goto LAB_8029e6dc;
      }
      goto LAB_8029e6f0;
    }
    if (uVar2 != 0x401) {
      if (uVar2 < 0x401) {
        if (uVar2 == 0xd) goto LAB_8029e6dc;
      }
      else if (uVar2 == 0x405) goto LAB_8029e6dc;
LAB_8029e6f0:
      FUN_8029e04c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar2,
                   abStackY_1c + 4,1,param_12,param_13,param_14,param_15,param_16);
      goto LAB_8029e708;
    }
  }
LAB_8029e6dc:
  FUN_8029e2bc(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar2,0x1f,iVar3 + 10,
               param_12,param_13,param_14,param_15,param_16);
LAB_8029e708:
  FUN_8028a35c(iVar1);
  FUN_80296ee8();
  FUN_8029db78((undefined2 *)0x0);
  return;
}



// ===== 8029e73c FUN_8029e73c =====

void FUN_8029e73c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined1 *param_9,undefined4 param_10,undefined4 param_11,uint param_12,
                 uint param_13,uint param_14,uint param_15,uint param_16)

{
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  undefined1 local_3;
  undefined1 local_2;
  undefined1 local_1;
  
  local_13 = *param_9;
  local_14 = param_9[1];
  local_15 = param_9[2];
  local_16 = param_9[3];
  local_17 = param_9[4];
  local_18 = param_9[5];
  local_1 = param_9[6];
  local_2 = param_9[7];
  local_3 = param_9[8];
  local_4 = param_9[9];
  local_5 = param_9[10];
  local_6 = param_9[0xb];
  local_7 = param_9[0xc];
  local_8 = param_9[0xd];
  local_9 = param_9[0xe];
  local_a = param_9[0xf];
  local_b = param_9[0x10];
  local_c = param_9[0x11];
  local_d = param_9[0x12];
  local_e = param_9[0x13];
  local_f = param_9[0x14];
  local_10 = param_9[0x15];
  FUN_8029c8b4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_18,&local_10,
               (uint)(byte)param_9[0x16],param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 8029e81c FUN_8029e81c =====

void FUN_8029e81c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  
  FUN_80298ad4();
  uVar1 = FUN_802a87a8();
  uVar1 = FUN_802b48d8(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_80296f08(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



// ===== 8029e848 FUN_8029e848 =====

void FUN_8029e848(void)

{
  FUN_8000443c(-0x7fac2bd0,0,0x84);
  DAT_8053d4ae = 0x2a4;
  DAT_8053d4b0 = 1;
  return;
}



// ===== 8029e894 FUN_8029e894 =====

undefined4
FUN_8029e894(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  int *in_r10;
  undefined8 uVar2;
  undefined2 local_118 [2];
  undefined1 local_114;
  undefined1 local_113;
  int local_110;
  undefined2 uStack_10c;
  undefined2 local_10a;
  undefined2 local_108;
  undefined1 local_102;
  
  local_110 = 0;
  local_118[0] = 0x1002;
  uVar1 = FUN_802b24c0(&uStack_10c,&local_110);
  if ((uVar1 & 0xffff) != 0) {
    FUN_8000443c((int)&local_10a,0,0xfa);
    local_10a = 0xf;
    local_108 = 1;
    local_102 = 1;
    uVar1 = FUN_802b2160(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_10a,
                         &local_110);
    if ((uVar1 & 0xffff) != 0) {
      return 0;
    }
  }
  uVar2 = FUN_802b31d0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_110,5,1
                       ,local_118,in_r7,in_r8,in_r9,in_r10);
  local_114 = 0;
  local_113 = 1;
  FUN_802b2e38(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_110,0x8001,1,2,
               (int *)&local_114,in_r8,in_r9,in_r10);
  return 1;
}



// ===== 8029e974 FUN_8029e974 =====

void FUN_8029e974(void)

{
  FUN_8000443c(-0x7fabfee0,0,0x3ac);
  DAT_80540140 = &LAB_8029f6e8;
  DAT_80540144 = &LAB_8029f6f4;
  DAT_80540148 = 5;
  FUN_8029e9d4();
  return;
}



// ===== 8029e9d4 FUN_8029e9d4 =====

void FUN_8029e9d4(void)

{
  DAT_805401a4 = FUN_8029ea44;
  DAT_805401a8 = FUN_8029ebd0;
  DAT_805401ac = 0;
  DAT_805401b0 = FUN_8029edac;
  DAT_805401b4 = FUN_8029eee8;
  DAT_805401b8 = FUN_8029f0d4;
  DAT_805401bc = 0;
  DAT_805401c0 = 0;
  DAT_805401c4 = FUN_8029f2cc;
  DAT_805401c8 = FUN_8029f3dc;
  return;
}



// ===== 8029ea44 FUN_8029ea44 =====

void FUN_8029ea44(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,uint param_16)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *extraout_r4;
  char *extraout_r4_00;
  char *extraout_r4_01;
  uint uVar5;
  undefined4 uVar6;
  undefined *puVar7;
  undefined4 uVar8;
  char *pcVar9;
  uint uVar10;
  undefined8 extraout_f1;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 in_stack_ffffffe8;
  
  uVar12 = FUN_80255a08();
  uVar1 = (uint)((ulonglong)uVar12 >> 0x20);
  pcVar3 = (char *)uVar12;
  puVar7 = &DAT_80540120;
  pcVar9 = &DAT_805401cc;
  uVar10 = 0;
  pcVar4 = pcVar3;
  uVar5 = param_11;
  uVar6 = param_12;
  uVar11 = extraout_f1;
  do {
    if ((*pcVar9 == '\x01') && (*(ushort *)(pcVar9 + 0x10) == param_11)) {
      if (pcVar9[8] == '\0') break;
      pcVar4 = pcVar9 + 9;
      uVar5 = 6;
      iVar2 = FUN_802592d8(uVar1,(int)pcVar4,6);
      if (iVar2 == 0) break;
    }
    uVar10 = uVar10 + 1;
    pcVar9 = pcVar9 + 0x60;
  } while (uVar10 < 8);
  if ((uVar10 & 0xffff) == 8) {
    if (1 < DAT_80540148) {
      uVar11 = FUN_8028cc54(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xe0001,
                            &DAT_80570e48,uVar5,uVar6,puVar7,param_14,param_15,param_16,
                            in_stack_ffffffe8);
      pcVar4 = extraout_r4;
    }
    if (1 < DAT_80540148) {
      uVar11 = FUN_8028cc54(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xe0001,
                            s_WARNING__GAP_Conn_Indication_for_80394ca0,uVar5,uVar6,puVar7,param_14,
                            param_15,param_16,in_stack_ffffffe8);
      pcVar4 = extraout_r4_00;
    }
    if (1 < DAT_80540148) {
      uVar11 = FUN_8028cc54(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xe0001,
                            &DAT_80570e48,uVar5,uVar6,puVar7,param_14,param_15,param_16,
                            in_stack_ffffffe8);
      pcVar4 = extraout_r4_01;
    }
    FUN_802a5cec(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)pcVar3,pcVar4,
                 uVar5,uVar6,puVar7,param_14,param_15,param_16);
  }
  else {
    *pcVar9 = '\x03';
    uVar11 = FUN_80004338((uint)(pcVar9 + 9),uVar1,6);
    *(short *)(pcVar9 + 6) = (short)uVar12;
    uVar6 = 0;
    uVar8 = 0;
    pcVar4 = pcVar3;
    uVar11 = FUN_802a59d4(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                          param_12,(uint)pcVar3,0,0,param_14,param_15,param_16);
    if (3 < DAT_80540148) {
      pcVar4 = (char *)(uint)*(ushort *)(pcVar9 + 6);
      uVar11 = FUN_8028cc6c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xe0003,
                            s_GAP_CONN___Rcvd_L2CAP_conn_ind__C_80394ce4,pcVar4,uVar6,uVar8,param_14
                            ,param_15,param_16,in_stack_ffffffe8);
    }
    FUN_802a5b64(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)pcVar3,
                 (ushort *)(pcVar9 + 0x24),pcVar4,uVar6,uVar8,param_14,param_15,param_16);
  }
  FUN_80255a54();
  return;
}



// ===== 8029ebd0 FUN_8029ebd0 =====

uint FUN_8029ebd0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  
  pcVar5 = &DAT_805401cc;
  iVar2 = 0;
  iVar7 = 2;
  do {
    if ((*pcVar5 != '\0') && (iVar3 = iVar2, pcVar6 = pcVar5, *(ushort *)(pcVar5 + 6) == param_9))
    goto LAB_8029ec88;
    pcVar6 = pcVar5 + 0x60;
    iVar3 = iVar2 + 1;
    if ((*pcVar6 != '\0') && (*(ushort *)(pcVar5 + 0x66) == param_9)) goto LAB_8029ec88;
    pcVar6 = pcVar5 + 0xc0;
    iVar3 = iVar2 + 2;
    if ((*pcVar6 != '\0') && (*(ushort *)(pcVar5 + 0xc6) == param_9)) goto LAB_8029ec88;
    if ((pcVar5[0x120] != '\0') &&
       (iVar3 = iVar2 + 3, pcVar6 = pcVar5 + 0x120, *(ushort *)(pcVar5 + 0x126) == param_9))
    goto LAB_8029ec88;
    iVar2 = iVar2 + 4;
    pcVar5 = pcVar5 + 0x180;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  iVar3 = iVar2;
  pcVar6 = (char *)0x0;
LAB_8029ec88:
  if (pcVar6 != (char *)0x0) {
    if ((param_10 == 0) && (*pcVar6 == '\x02')) {
      *pcVar6 = '\x03';
      param_9 = FUN_802a5b64(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                             ,(ushort *)(pcVar6 + 0x24),iVar3,param_12,param_13,param_14,param_15,
                             param_16);
    }
    else {
      if (*(code **)(pcVar6 + 0x20) != (code *)0x0) {
        param_1 = (**(code **)(pcVar6 + 0x20))(*(undefined2 *)(pcVar6 + 4),0x101);
      }
      uVar4 = (uint)*(ushort *)(pcVar6 + 0x10);
      while (*(int *)(pcVar6 + 0x14) != 0) {
        iVar2 = FUN_8028a9f8((int *)(pcVar6 + 0x14));
        param_1 = FUN_8028a35c(iVar2);
      }
      *pcVar6 = '\0';
      pcVar5 = &DAT_805401cc;
      uVar1 = 0;
      iVar2 = 2;
      do {
        if ((*pcVar5 != '\0') && (*(ushort *)(pcVar5 + 0x10) == uVar4)) {
          return uVar1;
        }
        if ((pcVar5[0x60] != '\0') && (*(ushort *)(pcVar5 + 0x70) == uVar4)) {
          return uVar1 + 1;
        }
        if ((pcVar5[0xc0] != '\0') && (*(ushort *)(pcVar5 + 0xd0) == uVar4)) {
          return uVar1 + 2;
        }
        if ((pcVar5[0x120] != '\0') && (*(ushort *)(pcVar5 + 0x130) == uVar4)) {
          return uVar1 + 3;
        }
        uVar1 = uVar1 + 4;
        pcVar5 = pcVar5 + 0x180;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      param_9 = FUN_802a5710(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar4,
                             pcVar5,iVar3,param_12,param_13,param_14,param_15,param_16);
    }
  }
  return param_9;
}



// ===== 8029edac FUN_8029edac =====

void FUN_8029edac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,ushort *param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  
  uVar2 = 0;
  pcVar4 = &DAT_805401cc;
  iVar6 = 2;
  do {
    if ((*pcVar4 != '\0') && (uVar3 = uVar2, pcVar5 = pcVar4, *(ushort *)(pcVar4 + 6) == param_9))
    goto LAB_8029ee60;
    pcVar5 = pcVar4 + 0x60;
    uVar3 = uVar2 + 1;
    if ((*pcVar5 != '\0') && (*(ushort *)(pcVar4 + 0x66) == param_9)) goto LAB_8029ee60;
    pcVar5 = pcVar4 + 0xc0;
    uVar3 = uVar2 + 2;
    if ((*pcVar5 != '\0') && (*(ushort *)(pcVar4 + 0xc6) == param_9)) goto LAB_8029ee60;
    if ((pcVar4[0x120] != '\0') &&
       (uVar3 = uVar2 + 3, pcVar5 = pcVar4 + 0x120, *(ushort *)(pcVar4 + 0x126) == param_9))
    goto LAB_8029ee60;
    uVar2 = uVar2 + 4;
    pcVar4 = pcVar4 + 0x180;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  uVar3 = uVar2;
  pcVar5 = (char *)0x0;
LAB_8029ee60:
  if (pcVar5 != (char *)0x0) {
    if ((*(char *)(param_10 + 1) == '\0') || (0x69b < param_10[2])) {
      pcVar5[0x12] = '\x06';
      pcVar5[0x13] = -0x65;
    }
    else {
      *(ushort *)(pcVar5 + 0x12) = param_10[2];
    }
    *(undefined1 *)(param_10 + 0x10) = 0;
    *(undefined1 *)(param_10 + 1) = 0;
    *param_10 = 0;
    FUN_802a5c1c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 &DAT_80540120,uVar3,param_13,param_14,param_15,param_16);
    bVar1 = pcVar5[1];
    pcVar5[1] = bVar1 | 2;
    if ((bVar1 & 4) != 0) {
      *pcVar5 = '\x04';
      (**(code **)(pcVar5 + 0x20))(*(undefined2 *)(pcVar5 + 4),0x100);
    }
  }
  return;
}



// ===== 8029eee8 FUN_8029eee8 =====

uint FUN_8029eee8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,short *param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  byte bVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  undefined8 uVar10;
  
  iVar4 = 0;
  puVar3 = &DAT_80540120;
  pcVar7 = &DAT_805401cc;
  iVar9 = 2;
  do {
    if ((*pcVar7 != '\0') && (iVar5 = iVar4, pcVar8 = pcVar7, *(ushort *)(pcVar7 + 6) == param_9))
    goto LAB_8029efa0;
    pcVar8 = pcVar7 + 0x60;
    iVar5 = iVar4 + 1;
    if ((*pcVar8 != '\0') && (*(ushort *)(pcVar7 + 0x66) == param_9)) goto LAB_8029efa0;
    pcVar8 = pcVar7 + 0xc0;
    iVar5 = iVar4 + 2;
    if ((*pcVar8 != '\0') && (*(ushort *)(pcVar7 + 0xc6) == param_9)) goto LAB_8029efa0;
    if ((pcVar7[0x120] != '\0') &&
       (iVar5 = iVar4 + 3, pcVar8 = pcVar7 + 0x120, *(ushort *)(pcVar7 + 0x126) == param_9))
    goto LAB_8029efa0;
    iVar4 = iVar4 + 4;
    pcVar7 = pcVar7 + 0x180;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  iVar5 = iVar4;
  pcVar8 = (char *)0x0;
LAB_8029efa0:
  if (pcVar8 != (char *)0x0) {
    if (*param_10 == 0) {
      bVar1 = pcVar8[1];
      param_9 = bVar1 | 4;
      pcVar8[1] = (char)param_9;
      if ((bVar1 & 2) != 0) {
        *pcVar8 = '\x04';
        param_9 = (**(code **)(pcVar8 + 0x20))(*(undefined2 *)(pcVar8 + 4),0x100);
      }
    }
    else {
      uVar10 = (**(code **)(pcVar8 + 0x20))(*(undefined2 *)(pcVar8 + 4),0x101);
      uVar6 = (uint)*(ushort *)(pcVar8 + 0x10);
      while (*(int *)(pcVar8 + 0x14) != 0) {
        iVar4 = FUN_8028a9f8((int *)(pcVar8 + 0x14));
        uVar10 = FUN_8028a35c(iVar4);
      }
      *pcVar8 = '\0';
      pcVar7 = &DAT_805401cc;
      uVar2 = 0;
      iVar4 = 2;
      do {
        if ((*pcVar7 != '\0') && (*(ushort *)(pcVar7 + 0x10) == uVar6)) {
          return uVar2;
        }
        if ((pcVar7[0x60] != '\0') && (*(ushort *)(pcVar7 + 0x70) == uVar6)) {
          return uVar2 + 1;
        }
        if ((pcVar7[0xc0] != '\0') && (*(ushort *)(pcVar7 + 0xd0) == uVar6)) {
          return uVar2 + 2;
        }
        if ((pcVar7[0x120] != '\0') && (*(ushort *)(pcVar7 + 0x130) == uVar6)) {
          return uVar2 + 3;
        }
        uVar2 = uVar2 + 4;
        pcVar7 = pcVar7 + 0x180;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      param_9 = FUN_802a5710(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar6,
                             pcVar7,puVar3,iVar5,param_13,param_14,param_15,param_16);
    }
  }
  return param_9;
}



// ===== 8029f0d4 FUN_8029f0d4 =====

undefined *
FUN_8029f0d4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined *param_9,int param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  undefined8 uVar9;
  undefined4 in_stack_ffffffe8;
  
  puVar4 = &DAT_80540120;
  if (3 < DAT_80540148) {
    puVar4 = param_9;
    param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xe0003,
                           s_GAP_CONN___Rcvd_L2CAP_disc__CID__80394d10,param_9,param_12,param_13,
                           param_14,param_15,param_16,in_stack_ffffffe8);
  }
  puVar1 = &DAT_80540120;
  iVar2 = 0;
  pcVar6 = &DAT_805401cc;
  iVar8 = 2;
  do {
    if ((*pcVar6 != '\0') &&
       (iVar3 = iVar2, pcVar7 = pcVar6, (undefined *)(uint)*(ushort *)(pcVar6 + 6) == param_9))
    goto LAB_8029f1c4;
    pcVar7 = pcVar6 + 0x60;
    iVar3 = iVar2 + 1;
    if ((*pcVar7 != '\0') && ((undefined *)(uint)*(ushort *)(pcVar6 + 0x66) == param_9))
    goto LAB_8029f1c4;
    pcVar7 = pcVar6 + 0xc0;
    iVar3 = iVar2 + 2;
    if ((*pcVar7 != '\0') && ((undefined *)(uint)*(ushort *)(pcVar6 + 0xc6) == param_9))
    goto LAB_8029f1c4;
    if ((pcVar6[0x120] != '\0') &&
       (iVar3 = iVar2 + 3, pcVar7 = pcVar6 + 0x120,
       (undefined *)(uint)*(ushort *)(pcVar6 + 0x126) == param_9)) goto LAB_8029f1c4;
    iVar2 = iVar2 + 4;
    pcVar6 = pcVar6 + 0x180;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  iVar3 = iVar2;
  pcVar7 = (char *)0x0;
LAB_8029f1c4:
  if (pcVar7 != (char *)0x0) {
    if (param_10 != 0) {
      FUN_802a5d90(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)param_9,
                   iVar3,puVar4,param_12,param_13,param_14,param_15,param_16);
    }
    uVar9 = (**(code **)(pcVar7 + 0x20))(*(undefined2 *)(pcVar7 + 4),0x101);
    uVar5 = (uint)*(ushort *)(pcVar7 + 0x10);
    while (*(int *)(pcVar7 + 0x14) != 0) {
      iVar2 = FUN_8028a9f8((int *)(pcVar7 + 0x14));
      uVar9 = FUN_8028a35c(iVar2);
    }
    *pcVar7 = '\0';
    pcVar6 = &DAT_805401cc;
    puVar1 = (undefined *)0x0;
    iVar2 = 2;
    do {
      if ((*pcVar6 != '\0') && (*(ushort *)(pcVar6 + 0x10) == uVar5)) {
        return puVar1;
      }
      if ((pcVar6[0x60] != '\0') && (*(ushort *)(pcVar6 + 0x70) == uVar5)) {
        return puVar1 + 1;
      }
      if ((pcVar6[0xc0] != '\0') && (*(ushort *)(pcVar6 + 0xd0) == uVar5)) {
        return puVar1 + 2;
      }
      if ((pcVar6[0x120] != '\0') && (*(ushort *)(pcVar6 + 0x130) == uVar5)) {
        return puVar1 + 3;
      }
      puVar1 = puVar1 + 4;
      pcVar6 = pcVar6 + 0x180;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    puVar1 = (undefined *)
             FUN_802a5710(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar5,pcVar6
                          ,puVar4,param_12,param_13,param_14,param_15,param_16);
  }
  return puVar1;
}



// ===== 8029f2cc FUN_8029f2cc =====

void FUN_8029f2cc(uint param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  
  pcVar1 = &DAT_805401cc;
  iVar3 = 2;
  do {
    if (((((*pcVar1 != '\0') && (pcVar2 = pcVar1, *(ushort *)(pcVar1 + 6) == param_1)) ||
         ((pcVar2 = pcVar1 + 0x60, *pcVar2 != '\0' && (*(ushort *)(pcVar1 + 0x66) == param_1)))) ||
        ((pcVar2 = pcVar1 + 0xc0, *pcVar2 != '\0' && (*(ushort *)(pcVar1 + 0xc6) == param_1)))) ||
       ((pcVar1[0x120] != '\0' && (pcVar2 = pcVar1 + 0x120, *(ushort *)(pcVar1 + 0x126) == param_1))
       )) goto LAB_8029f380;
    pcVar1 = pcVar1 + 0x180;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  pcVar2 = (char *)0x0;
LAB_8029f380:
  if (pcVar2 == (char *)0x0) {
    FUN_8028a35c(param_2);
  }
  else if (*pcVar2 == '\x04') {
    FUN_8028a77c((int *)(pcVar2 + 0x14),param_2);
    (**(code **)(pcVar2 + 0x20))(*(undefined2 *)(pcVar2 + 4),0x102);
  }
  else {
    FUN_8028a35c(param_2);
  }
  return;
}



// ===== 8029f3dc FUN_8029f3dc =====

void FUN_8029f3dc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,uint param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 unaff_r30;
  int iVar3;
  
  if (3 < DAT_80540148) {
    FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xe0003,
                 s_GAP_CONN___Rcvd_L2CAP_Is_Congest_80394d38,param_10,param_9,param_13,param_14,
                 param_15,param_16,unaff_r30);
  }
  pcVar1 = &DAT_805401cc;
  iVar3 = 2;
  do {
    if (((((*pcVar1 != '\0') && (pcVar2 = pcVar1, *(ushort *)(pcVar1 + 6) == param_9)) ||
         ((pcVar2 = pcVar1 + 0x60, *pcVar2 != '\0' && (*(ushort *)(pcVar1 + 0x66) == param_9)))) ||
        ((pcVar2 = pcVar1 + 0xc0, *pcVar2 != '\0' && (*(ushort *)(pcVar1 + 0xc6) == param_9)))) ||
       ((pcVar1[0x120] != '\0' && (pcVar2 = pcVar1 + 0x120, *(ushort *)(pcVar1 + 0x126) == param_9))
       )) goto LAB_8029f4cc;
    pcVar1 = pcVar1 + 0x180;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  pcVar2 = (char *)0x0;
LAB_8029f4cc:
  if (pcVar2 != (char *)0x0) {
    (**(code **)(pcVar2 + 0x20))
              (*(undefined2 *)(pcVar2 + 4),((int)(-param_10 | param_10) >> 0x1f) + 0x104U & 0xffff);
  }
  return;
}



// ===== 8029f510 FUN_8029f510 =====

void FUN_8029f510(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,ushort *param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  ushort auStackY_1c [2];
  undefined4 in_stack_ffffffe8;
  
  if (param_9 < 2) {
    iVar2 = (param_9 & 0xffff) * 0x10;
    if ((&DAT_8054012f)[iVar2] != '\0') {
      uVar1 = *(ushort *)(&DAT_8054012c + iVar2);
      if (uVar1 == 3) {
        if (*param_10 == 0) {
          if (3 < DAT_80540148) {
            FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xe0003,
                         s_GAP_Discovery_Successfully_Compl_80394de0,0,param_12,
                         s_GAP_Inquiry_Complete_Event__Stat_80394d70,&DAT_80540120,param_15,param_16
                         ,in_stack_ffffffe8);
          }
        }
        else if (3 < DAT_80540148) {
          FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xe0003,
                       s_GAP_Discovery_Complete_Event_SDP_80394dac,(uint)*param_10,param_12,
                       s_GAP_Inquiry_Complete_Event__Stat_80394d70,&DAT_80540120,param_15,param_16,
                       in_stack_ffffffe8);
        }
      }
      else if (uVar1 < 3) {
        if (1 < uVar1) {
          uVar1 = *param_10;
          uVar3 = countLeadingZeros((uint)*(byte *)param_10);
          uVar3 = ~-(uVar3 >> 5 & 1) & 0x114;
          param_10 = auStackY_1c + 2;
          if (3 < DAT_80540148) {
            FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xe0003,
                         s_GAP_Inquiry_Complete_Event__Stat_80394d70,uVar3,(uint)(byte)uVar1,
                         s_GAP_Inquiry_Complete_Event__Stat_80394d70,&DAT_80540120,param_15,param_16
                         ,CONCAT22((short)uVar3,CONCAT11((byte)uVar1,(char)in_stack_ffffffe8)));
          }
        }
      }
      else if (uVar1 < 5) {
        switch(*param_10 & 0xff) {
        case 0:
          uVar4 = 0;
          break;
        case 1:
          uVar4 = 0x10b;
          break;
        case 2:
          uVar4 = 0x103;
          break;
        default:
          uVar4 = 0x114;
          break;
        case 4:
        case 5:
          uVar4 = 0x109;
          break;
        case 6:
          uVar4 = 0x10c;
          break;
        case 7:
          uVar4 = 0x10d;
          break;
        case 8:
          uVar4 = 0x115;
        }
        *param_10 = (ushort)uVar4;
        if (3 < DAT_80540148) {
          FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xe0003,
                       s_GAP_Remote_Name_Complete_Event___80394e08,uVar4,param_12,
                       s_GAP_Inquiry_Complete_Event__Stat_80394d70,&DAT_80540120,param_15,param_16,
                       in_stack_ffffffe8);
        }
      }
      if (*(code **)(&DAT_80540124 + iVar2) != (code *)0x0) {
        (**(code **)(&DAT_80540124 + iVar2))(*(undefined2 *)(&DAT_8054012c + iVar2),param_10);
      }
      if ((param_9 & 0xffff) != 0x7fabfee) {
        *(undefined4 *)(&DAT_80540124 + iVar2) = 0;
        (&DAT_8054012f)[iVar2] = 0;
      }
    }
  }
  return;
}



// ===== 8029f700 FUN_8029f700 =====

void FUN_8029f700(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 ushort *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  char cVar2;
  ulonglong uVar3;
  undefined4 in_stack_ffffffe8;
  
  if (DAT_8054019e != '\0') {
    if (*param_9 == 0) {
      if (3 < DAT_80540148) {
        param_1 = FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               0xe0003,s_GAP__FindAddrByName_Rem_Name_Cmp_80394ee8,0,param_9 + 2,
                               param_13,param_14,param_15,param_16,in_stack_ffffffe8);
      }
      iVar1 = FUN_802550d4(-0x7fabfea4);
      iVar1 = FUN_8025bfcc(-0x7fabfea4,(int)(param_9 + 2),iVar1);
      if (iVar1 == 0) {
        FUN_80004338(0x80540156,DAT_80540150 + 2,6);
        DAT_80540154 = 0;
      }
      else {
        uVar3 = FUN_80297be4(DAT_80540150);
        DAT_80540150 = (int)(uVar3 >> 0x20);
        if (DAT_80540150 == 0) {
          DAT_80540154 = 0x102;
        }
        else {
          cVar2 = FUN_8029790c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
          if (cVar2 == '\x01') {
            return;
          }
          switch(*param_9 & 0xff) {
          case 0:
            DAT_80540154 = 0;
            break;
          case 1:
            DAT_80540154 = 0x10b;
            break;
          case 2:
            DAT_80540154 = 0x103;
            break;
          default:
            DAT_80540154 = 0x114;
            break;
          case 4:
          case 5:
            DAT_80540154 = 0x109;
            break;
          case 6:
            DAT_80540154 = 0x10c;
            break;
          case 7:
            DAT_80540154 = 0x10d;
            break;
          case 8:
            DAT_80540154 = 0x115;
          }
        }
      }
    }
    else {
      if (3 < DAT_80540148) {
        FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xe0003,
                     s_GAP__FindAddrByName_Rem_Name_Cmp_80394f2c,(uint)*param_9,param_12,param_13,
                     param_14,param_15,param_16,in_stack_ffffffe8);
      }
      switch(*param_9 & 0xff) {
      case 0:
        DAT_80540154 = 0;
        break;
      case 1:
        DAT_80540154 = 0x10b;
        break;
      case 2:
        DAT_80540154 = 0x103;
        break;
      default:
        DAT_80540154 = 0x114;
        break;
      case 4:
      case 5:
        DAT_80540154 = 0x109;
        break;
      case 6:
        DAT_80540154 = 0x10c;
        break;
      case 7:
        DAT_80540154 = 0x10d;
        break;
      case 8:
        DAT_80540154 = 0x115;
      }
    }
    if (DAT_8054014c != (code *)0x0) {
      (*DAT_8054014c)(5,&DAT_80540154);
    }
    DAT_8054019e = '\0';
    DAT_8054014c = (code *)0x0;
  }
  return;
}



// ===== 8029f918 FUN_8029f918 =====

void FUN_8029f918(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 byte *param_9)

{
  char cVar1;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  ulonglong uVar2;
  undefined4 in_stack_ffffffe8;
  
  if (DAT_8054019e != '\0') {
    if (3 < DAT_80540148) {
      param_1 = FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xe0003
                             ,s_GAP__FindAddrByName_Inq_Cmpl_Evt_80394fb0,(uint)*param_9,
                             (uint)param_9[1],in_r7,in_r8,in_r9,in_r10,in_stack_ffffffe8);
    }
    if (*param_9 == 0) {
      DAT_80540154 = 0x111;
      uVar2 = FUN_80297b2c();
      DAT_80540150 = (int)(uVar2 >> 0x20);
      if (DAT_80540150 == 0) {
        DAT_80540154 = 0x102;
      }
      else {
        cVar1 = FUN_8029790c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        if (cVar1 == '\x01') {
          return;
        }
        switch(*param_9) {
        case 0:
          DAT_80540154 = 0;
          break;
        case 1:
          DAT_80540154 = 0x10b;
          break;
        case 2:
          DAT_80540154 = 0x103;
          break;
        default:
          DAT_80540154 = 0x114;
          break;
        case 4:
        case 5:
          DAT_80540154 = 0x109;
          break;
        case 6:
          DAT_80540154 = 0x10c;
          break;
        case 7:
          DAT_80540154 = 0x10d;
          break;
        case 8:
          DAT_80540154 = 0x115;
        }
      }
    }
    else {
      switch(*param_9) {
      case 1:
        DAT_80540154 = 0x10b;
        break;
      case 2:
        DAT_80540154 = 0x103;
        break;
      default:
        DAT_80540154 = 0x114;
        break;
      case 4:
      case 5:
        DAT_80540154 = 0x109;
        break;
      case 6:
        DAT_80540154 = 0x10c;
        break;
      case 7:
        DAT_80540154 = 0x10d;
        break;
      case 8:
        DAT_80540154 = 0x115;
      }
    }
    if (DAT_8054014c != (code *)0x0) {
      (*DAT_8054014c)(5,&DAT_80540154);
    }
    DAT_8054019e = '\0';
    DAT_8054014c = (code *)0x0;
  }
  return;
}



// ===== 8029fb2c FUN_8029fb2c =====

bool FUN_8029fb2c(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int *piVar4;
  
  piVar4 = FUN_8028a274(2);
  if (piVar4 != (int *)0x0) {
    *(undefined2 *)((int)piVar4 + 2) = 8;
    *(undefined2 *)(piVar4 + 1) = 0;
    uVar1 = param_1[2];
    *(undefined1 *)(piVar4 + 2) = 1;
    uVar2 = param_1[1];
    *(undefined1 *)((int)piVar4 + 9) = 4;
    uVar3 = *param_1;
    *(undefined1 *)((int)piVar4 + 10) = 5;
    *(undefined1 *)((int)piVar4 + 0xb) = uVar1;
    *(undefined1 *)(piVar4 + 3) = uVar2;
    *(undefined1 *)((int)piVar4 + 0xd) = uVar3;
    *(undefined1 *)((int)piVar4 + 0xe) = param_2;
    *(undefined1 *)((int)piVar4 + 0xf) = param_3;
    FUN_8029db78((undefined2 *)piVar4);
  }
  return piVar4 != (int *)0x0;
}



// ===== 8029fbd4 FUN_8029fbd4 =====

bool FUN_8029fbd4(void)

{
  int *piVar1;
  
  piVar1 = FUN_8028a274(2);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)((int)piVar1 + 2) = 3;
    *(undefined2 *)(piVar1 + 1) = 0;
    *(undefined1 *)(piVar1 + 2) = 2;
    *(undefined1 *)((int)piVar1 + 9) = 4;
    *(undefined1 *)((int)piVar1 + 10) = 0;
    FUN_8029db78((undefined2 *)piVar1);
  }
  return piVar1 != (int *)0x0;
}



// ===== 8029fc34 FUN_8029fc34 =====

void FUN_8029fc34(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined1 param_4,
                 undefined1 param_5)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined2 uVar5;
  int *piVar4;
  undefined2 extraout_r4;
  
  uVar5 = FUN_80255a0c();
  piVar4 = FUN_8028a274(2);
  if (piVar4 != (int *)0x0) {
    *(undefined2 *)((int)piVar4 + 2) = 0xc;
    *(undefined2 *)(piVar4 + 1) = 0;
    uVar1 = param_3[2];
    *(undefined1 *)(piVar4 + 2) = 3;
    uVar2 = param_3[1];
    *(undefined1 *)((int)piVar4 + 9) = 4;
    uVar3 = *param_3;
    *(undefined1 *)((int)piVar4 + 10) = 9;
    *(char *)((int)piVar4 + 0xb) = (char)uVar5;
    *(char *)(piVar4 + 3) = (char)((ushort)uVar5 >> 8);
    *(char *)((int)piVar4 + 0xd) = (char)extraout_r4;
    *(char *)((int)piVar4 + 0xe) = (char)((ushort)extraout_r4 >> 8);
    *(undefined1 *)((int)piVar4 + 0xf) = uVar1;
    *(undefined1 *)(piVar4 + 4) = uVar2;
    *(undefined1 *)((int)piVar4 + 0x11) = uVar3;
    *(undefined1 *)((int)piVar4 + 0x12) = param_4;
    *(undefined1 *)((int)piVar4 + 0x13) = param_5;
    FUN_8029db78((undefined2 *)piVar4);
  }
  FUN_80255a58();
  return;
}



// ===== 8029fcf4 FUN_8029fcf4 =====

void FUN_8029fcf4(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
                 undefined2 param_5,undefined1 param_6)

{
  undefined1 *puVar1;
  int *piVar2;
  undefined2 extraout_r4;
  
  puVar1 = (undefined1 *)FUN_80255a08();
  piVar2 = FUN_8028a274(2);
  if (piVar2 != (int *)0x0) {
    *(undefined2 *)((int)piVar2 + 2) = 0x10;
    *(undefined2 *)(piVar2 + 1) = 0;
    *(undefined1 *)(piVar2 + 2) = 5;
    *(undefined1 *)((int)piVar2 + 9) = 4;
    *(undefined1 *)((int)piVar2 + 10) = 0xd;
    *(undefined1 *)((int)piVar2 + 0xb) = puVar1[5];
    *(undefined1 *)(piVar2 + 3) = puVar1[4];
    *(undefined1 *)((int)piVar2 + 0xd) = puVar1[3];
    *(undefined1 *)((int)piVar2 + 0xe) = puVar1[2];
    *(undefined1 *)((int)piVar2 + 0xf) = puVar1[1];
    *(undefined1 *)(piVar2 + 4) = *puVar1;
    *(char *)((int)piVar2 + 0x11) = (char)extraout_r4;
    *(char *)((int)piVar2 + 0x12) = (char)((ushort)extraout_r4 >> 8);
    *(undefined1 *)((int)piVar2 + 0x13) = param_3;
    *(undefined1 *)(piVar2 + 5) = param_4;
    *(char *)((int)piVar2 + 0x15) = (char)param_5;
    *(char *)((int)piVar2 + 0x16) = (char)((ushort)param_5 >> 8);
    *(undefined1 *)((int)piVar2 + 0x17) = param_6;
    FUN_8029db78((undefined2 *)piVar2);
  }
  FUN_80255a54();
  return;
}



// ===== 8029fdd4 FUN_8029fdd4 =====

bool FUN_8029fdd4(undefined4 param_1,undefined1 param_2)

{
  int *piVar1;
  
  piVar1 = FUN_8028a274(2);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)((int)piVar1 + 2) = 6;
    *(undefined2 *)(piVar1 + 1) = 0;
    *(undefined1 *)(piVar1 + 2) = 6;
    *(undefined1 *)((int)piVar1 + 9) = 4;
    *(undefined1 *)((int)piVar1 + 10) = 3;
    *(char *)((int)piVar1 + 0xb) = (char)param_1;
    *(char *)(piVar1 + 3) = (char)((uint)param_1 >> 8);
    *(undefined1 *)((int)piVar1 + 0xd) = param_2;
    FUN_8029db78((undefined2 *)piVar1);
  }
  return piVar1 != (int *)0x0;
}



// ===== 8029fe5c FUN_8029fe5c =====

bool FUN_8029fe5c(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = FUN_8028a274(2);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)((int)piVar1 + 2) = 7;
    *(undefined2 *)(piVar1 + 1) = 0;
    *(undefined1 *)(piVar1 + 2) = 7;
    *(undefined1 *)((int)piVar1 + 9) = 4;
    *(undefined1 *)((int)piVar1 + 10) = 4;
    *(char *)((int)piVar1 + 0xb) = (char)param_1;
    *(char *)(piVar1 + 3) = (char)((uint)param_1 >> 8);
    *(char *)((int)piVar1 + 0xd) = (char)param_2;
    *(char *)((int)piVar1 + 0xe) = (char)((uint)param_2 >> 8);
    FUN_8029db78((undefined2 *)piVar1);
  }
  return piVar1 != (int *)0x0;
}



// ===== 8029fee8 FUN_8029fee8 =====

void FUN_8029fee8(undefined2 *param_1,undefined1 *param_2,undefined1 param_3)

{
  param_1[1] = 10;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 4) = 9;
  *(undefined1 *)((int)param_1 + 9) = 4;
  *(undefined1 *)(param_1 + 5) = 7;
  *(undefined1 *)((int)param_1 + 0xb) = param_2[5];
  *(undefined1 *)(param_1 + 6) = param_2[4];
  *(undefined1 *)((int)param_1 + 0xd) = param_2[3];
  *(undefined1 *)(param_1 + 7) = param_2[2];
  *(undefined1 *)((int)param_1 + 0xf) = param_2[1];
  *(undefined1 *)(param_1 + 8) = *param_2;
  *(undefined1 *)((int)param_1 + 0x11) = param_3;
  FUN_8029db78(param_1);
  return;
}



// ===== 8029ff48 FUN_8029ff48 =====

void FUN_8029ff48(undefined2 *param_1,undefined1 *param_2,undefined1 param_3)

{
  param_1[1] = 10;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 4) = 10;
  *(undefined1 *)((int)param_1 + 9) = 4;
  *(undefined1 *)(param_1 + 5) = 7;
  *(undefined1 *)((int)param_1 + 0xb) = param_2[5];
  *(undefined1 *)(param_1 + 6) = param_2[4];
  *(undefined1 *)((int)param_1 + 0xd) = param_2[3];
  *(undefined1 *)(param_1 + 7) = param_2[2];
  *(undefined1 *)((int)param_1 + 0xf) = param_2[1];
  *(undefined1 *)(param_1 + 8) = *param_2;
  *(undefined1 *)((int)param_1 + 0x11) = param_3;
  FUN_8029db78(param_1);
  return;
}



// ===== 8029ffa4 FUN_8029ffa4 =====

void FUN_8029ffa4(void)

{
  undefined1 *puVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_802559fc();
  puVar1 = (undefined1 *)((ulonglong)uVar4 >> 0x20);
  puVar3 = (undefined1 *)uVar4;
  piVar2 = FUN_8028a274(2);
  if (piVar2 != (int *)0x0) {
    *(undefined2 *)((int)piVar2 + 2) = 0x19;
    *(undefined2 *)(piVar2 + 1) = 0;
    *(undefined1 *)(piVar2 + 2) = 0xb;
    *(undefined1 *)((int)piVar2 + 9) = 4;
    *(undefined1 *)((int)piVar2 + 10) = 0x16;
    *(undefined1 *)((int)piVar2 + 0xb) = puVar1[5];
    *(undefined1 *)(piVar2 + 3) = puVar1[4];
    *(undefined1 *)((int)piVar2 + 0xd) = puVar1[3];
    *(undefined1 *)((int)piVar2 + 0xe) = puVar1[2];
    *(undefined1 *)((int)piVar2 + 0xf) = puVar1[1];
    *(undefined1 *)(piVar2 + 4) = *puVar1;
    *(undefined1 *)((int)piVar2 + 0x11) = puVar3[0xf];
    *(undefined1 *)((int)piVar2 + 0x12) = puVar3[0xe];
    *(undefined1 *)((int)piVar2 + 0x13) = puVar3[0xd];
    *(undefined1 *)(piVar2 + 5) = puVar3[0xc];
    *(undefined1 *)((int)piVar2 + 0x15) = puVar3[0xb];
    *(undefined1 *)((int)piVar2 + 0x16) = puVar3[10];
    *(undefined1 *)((int)piVar2 + 0x17) = puVar3[9];
    *(undefined1 *)(piVar2 + 6) = puVar3[8];
    *(undefined1 *)((int)piVar2 + 0x19) = puVar3[7];
    *(undefined1 *)((int)piVar2 + 0x1a) = puVar3[6];
    *(undefined1 *)((int)piVar2 + 0x1b) = puVar3[5];
    *(undefined1 *)(piVar2 + 7) = puVar3[4];
    *(undefined1 *)((int)piVar2 + 0x1d) = puVar3[3];
    *(undefined1 *)((int)piVar2 + 0x1e) = puVar3[2];
    *(undefined1 *)((int)piVar2 + 0x1f) = puVar3[1];
    *(undefined1 *)(piVar2 + 8) = *puVar3;
    FUN_8029db78((undefined2 *)piVar2);
  }
  FUN_80255a48();
  return;
}



// ===== 802a0144 FUN_802a0144 =====

bool FUN_802a0144(undefined1 *param_1)

{
  int *piVar1;
  
  piVar1 = FUN_8028a274(2);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)((int)piVar1 + 2) = 9;
    *(undefined2 *)(piVar1 + 1) = 0;
    *(undefined1 *)(piVar1 + 2) = 0xc;
    *(undefined1 *)((int)piVar1 + 9) = 4;
    *(undefined1 *)((int)piVar1 + 10) = 6;
    *(undefined1 *)((int)piVar1 + 0xb) = param_1[5];
    *(undefined1 *)(piVar1 + 3) = param_1[4];
    *(undefined1 *)((int)piVar1 + 0xd) = param_1[3];
    *(undefined1 *)((int)piVar1 + 0xe) = param_1[2];
    *(undefined1 *)((int)piVar1 + 0xf) = param_1[1];
    *(undefined1 *)(piVar1 + 4) = *param_1;
    FUN_8029db78((undefined2 *)piVar1);
  }
  return piVar1 != (int *)0x0;
}



// ===== 802a01e4 FUN_802a01e4 =====

undefined4 FUN_802a01e4(undefined1 *param_1,int param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  piVar5 = FUN_8028a274(2);
  if (piVar5 == (int *)0x0) {
    return 0;
  }
  *(undefined2 *)((int)piVar5 + 2) = 0x1a;
  *(undefined2 *)(piVar5 + 1) = 0;
  puVar6 = (undefined1 *)((int)piVar5 + 0x12);
  iVar7 = 0;
  *(undefined1 *)(piVar5 + 2) = 0xd;
  *(undefined1 *)((int)piVar5 + 9) = 4;
  *(undefined1 *)((int)piVar5 + 10) = 0x17;
  *(undefined1 *)((int)piVar5 + 0xb) = param_1[5];
  *(undefined1 *)(piVar5 + 3) = param_1[4];
  *(undefined1 *)((int)piVar5 + 0xd) = param_1[3];
  *(undefined1 *)((int)piVar5 + 0xe) = param_1[2];
  *(undefined1 *)((int)piVar5 + 0xf) = param_1[1];
  *(undefined1 *)(piVar5 + 4) = *param_1;
  *(char *)((int)piVar5 + 0x11) = (char)param_2;
  if (0 < param_2) {
    if (8 < param_2) {
      bVar3 = false;
      if ((-1 < param_2) && (param_2 < 0x7fffffff)) {
        bVar3 = true;
      }
      if ((bVar3) && (uVar8 = param_2 - 1U >> 3, 0 < param_2 + -8)) {
        do {
          iVar7 = iVar7 + 8;
          *puVar6 = *param_3;
          puVar6[1] = param_3[1];
          puVar6[2] = param_3[2];
          puVar6[3] = param_3[3];
          puVar6[4] = param_3[4];
          puVar6[5] = param_3[5];
          puVar6[6] = param_3[6];
          puVar1 = param_3 + 7;
          param_3 = param_3 + 8;
          puVar6[7] = *puVar1;
          puVar6 = puVar6 + 8;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
    }
    iVar4 = param_2 - iVar7;
    if (iVar7 < param_2) {
      do {
        uVar2 = *param_3;
        iVar7 = iVar7 + 1;
        param_3 = param_3 + 1;
        *puVar6 = uVar2;
        puVar6 = puVar6 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  uVar8 = 0x10 - iVar7;
  if (iVar7 < 0x10) {
    uVar9 = uVar8 >> 3;
    if (uVar9 != 0) {
      do {
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar6[2] = 0;
        puVar6[3] = 0;
        puVar6[4] = 0;
        puVar6[5] = 0;
        puVar6[6] = 0;
        puVar6[7] = 0;
        puVar6 = puVar6 + 8;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
      uVar8 = uVar8 & 7;
      if (uVar8 == 0) goto LAB_802a03a4;
    }
    do {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
LAB_802a03a4:
  FUN_8029db78((undefined2 *)piVar5);
  return 1;
}



// ===== 802a03c8 FUN_802a03c8 =====

bool FUN_802a03c8(undefined1 *param_1)

{
  int *piVar1;
  
  piVar1 = FUN_8028a274(2);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)((int)piVar1 + 2) = 9;
    *(undefined2 *)(piVar1 + 1) = 0;
    *(undefined1 *)(piVar1 + 2) = 0xe;
    *(undefined1 *)((int)piVar1 + 9) = 4;
    *(undefined1 *)((int)piVar1 + 10) = 6;
    *(undefined1 *)((int)piVar1 + 0xb) = param_1[5];
    *(undefined1 *)(piVar1 + 3) = param_1[4];
    *(undefined1 *)((int)piVar1 + 0xd) = param_1[3];
    *(undefined1 *)((int)piVar1 + 0xe) = param_1[2];
    *(undefined1 *)((int)piVar1 + 0xf) = param_1[1];
    *(undefined1 *)(piVar1 + 4) = *param_1;
    FUN_8029db78((undefined2 *)piVar1);
  }
  return piVar1 != (int *)0x0;
}



// ===== 802a0468 FUN_802a0468 =====

bool FUN_802a0468(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = FUN_8028a274(2);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)((int)piVar1 + 2) = 7;
    *(undefined2 *)(piVar1 + 1) = 0;
    *(undefined1 *)(piVar1 + 2) = 0xf;
    *(undefined1 *)((int)piVar1 + 9) = 4;
    *(undefined1 *)((int)piVar1 + 10) = 4;
    *(char *)((int)piVar1 + 0xb) = (char)param_1;
    *(char *)(piVar1 + 3) = (char)((uint)param_1 >> 8);
    *(char *)((int)piVar1 + 0xd) = (char)param_2;
    *(char *)((int)piVar1 + 0xe) = (char)((uint)param_2 >> 8);
    FUN_8029db78((undefined2 *)piVar1);
  }
  return piVar1 != (int *)0x0;
}



// ===== 802a04f8 FUN_802a04f8 =====

bool FUN_802a04f8(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = FUN_8028a274(2);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)((int)piVar1 + 2) = 5;
    *(undefined2 *)(piVar1 + 1) = 0;
    *(undefined1 *)(piVar1 + 2) = 0x11;
    *(undefined1 *)((int)piVar1 + 9) = 4;
    *(undefined1 *)((int)piVar1 + 10) = 2;
    *(char *)((int)piVar1 + 0xb) = (char)param_1;
    *(char *)(piVar1 + 3) = (char)((uint)param_1 >> 8);
    FUN_8029db78((undefined2 *)piVar1);
  }
  return piVar1 != (int *)0x0;
}



// ===== 802a0574 FUN_802a0574 =====

bool FUN_802a0574(undefined4 param_1,undefined1 param_2)

{
  int *piVar1;
  
  piVar1 = FUN_8028a274(2);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)((int)piVar1 + 2) = 6;
    *(undefined2 *)(piVar1 + 1) = 0;
    *(undefined1 *)(piVar1 + 2) = 0x13;
    *(undefined1 *)((int)piVar1 + 9) = 4;
    *(undefined1 *)((int)piVar1 + 10) = 3;
    *(char *)((int)piVar1 + 0xb) = (char)param_1;
    *(char *)(piVar1 + 3) = (char)((uint)param_1 >> 8);
    *(undefined1 *)((int)piVar1 + 0xd) = param_2;
    FUN_8029db78((undefined2 *)piVar1);
  }
  return piVar1 != (int *)0x0;
}



// ===== 802a0600 FUN_802a0600 =====

bool FUN_802a0600(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = FUN_8028a274(2);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)((int)piVar1 + 2) = 0xd;
    *(undefined2 *)(piVar1 + 1) = 0;
    *(undefined1 *)(piVar1 + 2) = 0x19;
    *(undefined1 *)((int)piVar1 + 9) = 4;
    *(undefined1 *)((int)piVar1 + 10) = 10;
    *(undefined1 *)((int)piVar1 + 0xb) = param_1[5];
    *(undefined1 *)(piVar1 + 3) = param_1[4];
    *(undefined1 *)((int)piVar1 + 0xd) = param_1[3];
    *(undefined1 *)((int)piVar1 + 0xe) = param_1[2];
    *(undefined1 *)((int)piVar1 + 0xf) = param_1[1];
    *(undefined1 *)(piVar1 + 4) = *param_1;
    *(undefined1 *)((int)piVar1 + 0x11) = param_2;
    *(undefined1 *)((int)piVar1 + 0x12) = param_3;
    *(char *)((int)piVar1 + 0x13) = (char)param_4;
    *(char *)(piVar1 + 5) = (char)((uint)param_4 >> 8);
    FUN_8029db78((undefined2 *)piVar1);
  }
  return piVar1 != (int *)0x0;
}



// ===== 802a06d8 FUN_802a06d8 =====

bool FUN_802a06d8(undefined1 *param_1)

{
  int *piVar1;
  
  piVar1 = FUN_8028a274(2);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)((int)piVar1 + 2) = 9;
    *(undefined2 *)(piVar1 + 1) = 0;
    *(undefined1 *)(piVar1 + 2) = 0x1a;
    *(undefined1 *)((int)piVar1 + 9) = 4;
    *(undefined1 *)((int)piVar1 + 10) = 6;
    *(undefined1 *)((int)piVar1 + 0xb) = param_1[5];
    *(undefined1 *)(piVar1 + 3) = param_1[4];
    *(undefined1 *)((int)piVar1 + 0xd) = param_1[3];
    *(undefined1 *)((int)piVar1 + 0xe) = param_1[2];
    *(undefined1 *)((int)piVar1 + 0xf) = param_1[1];
    *(undefined1 *)(piVar1 + 4) = *param_1;
    FUN_8029db78((undefined2 *)piVar1);
  }
  return piVar1 != (int *)0x0;
}



// ===== 802a0778 FUN_802a0778 =====

bool FUN_802a0778(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = FUN_8028a274(2);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)((int)piVar1 + 2) = 5;
    *(undefined2 *)(piVar1 + 1) = 0;
    *(undefined1 *)(piVar1 + 2) = 0x1b;
    *(undefined1 *)((int)piVar1 + 9) = 4;
    *(undefined1 *)((int)piVar1 + 10) = 2;
    *(char *)((int)piVar1 + 0xb) = (char)param_1;
    *(char *)(piVar1 + 3) = (char)((uint)param_1 >> 8);
    FUN_8029db78((undefined2 *)piVar1);
  }
  return piVar1 != (int *)0x0;
}



// ===== 802a07f4 FUN_802a07f4 =====

bool FUN_802a07f4(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = FUN_8028a274(2);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)((int)piVar1 + 2) = 5;
    *(undefined2 *)(piVar1 + 1) = 0;
    *(undefined1 *)(piVar1 + 2) = 0x1d;
    *(undefined1 *)((int)piVar1 + 9) = 4;
    *(undefined1 *)((int)piVar1 + 10) = 2;
    *(char *)((int)piVar1 + 0xb) = (char)param_1;
    *(char *)(piVar1 + 3) = (char)((uint)param_1 >> 8);
    FUN_8029db78((undefined2 *)piVar1);
  }
  return piVar1 != (int *)0x0;
}



// ===== 802a0870 FUN_802a0870 =====

bool FUN_802a0870(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = FUN_8028a274(2);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)((int)piVar1 + 2) = 5;
    *(undefined2 *)(piVar1 + 1) = 0;
    *(undefined1 *)(piVar1 + 2) = 0x1f;
    *(undefined1 *)((int)piVar1 + 9) = 4;
    *(undefined1 *)((int)piVar1 + 10) = 2;
    *(char *)((int)piVar1 + 0xb) = (char)param_1;
    *(char *)(piVar1 + 3) = (char)((uint)param_1 >> 8);
    FUN_8029db78((undefined2 *)piVar1);
  }
  return piVar1 != (int *)0x0;
}



// ===== 802a08ec FUN_802a08ec =====

void FUN_802a08ec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
                 undefined2 param_5,undefined1 param_6,undefined2 param_7)

{
  int *piVar1;
  undefined6 uVar2;
  
  uVar2 = FUN_80255a04();
  piVar1 = FUN_8028a274(2);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)((int)piVar1 + 2) = 0x14;
    *(undefined2 *)(piVar1 + 1) = 0;
    *(undefined1 *)(piVar1 + 2) = 0x28;
    *(undefined1 *)((int)piVar1 + 9) = 4;
    *(undefined1 *)((int)piVar1 + 10) = 0x11;
    *(char *)((int)piVar1 + 0xb) = (char)((uint6)uVar2 >> 0x20);
    *(char *)(piVar1 + 3) = (char)((uint6)uVar2 >> 0x28);
    *(char *)((int)piVar1 + 0xd) = (char)uVar2;
    *(char *)((int)piVar1 + 0xe) = (char)((uint6)uVar2 >> 8);
    *(char *)((int)piVar1 + 0xf) = (char)((uint6)uVar2 >> 0x10);
    *(char *)(piVar1 + 4) = (char)((uint6)uVar2 >> 0x18);
    *(char *)((int)piVar1 + 0x11) = (char)param_3;
    *(char *)((int)piVar1 + 0x12) = (char)((uint)param_3 >> 8);
    *(char *)((int)piVar1 + 0x13) = (char)((uint)param_3 >> 0x10);
    *(char *)(piVar1 + 5) = (char)((uint)param_3 >> 0x18);
    *(char *)((int)piVar1 + 0x15) = (char)param_4;
    *(char *)((int)piVar1 + 0x16) = (char)((ushort)param_4 >> 8);
    *(char *)((int)piVar1 + 0x17) = (char)param_5;
    *(char *)(piVar1 + 6) = (char)((ushort)param_5 >> 8);
    *(undefined1 *)((int)piVar1 + 0x19) = param_6;
    *(char *)((int)piVar1 + 0x1a) = (char)param_7;
    *(char *)((int)piVar1 + 0x1b) = (char)((ushort)param_7 >> 8);
    FUN_8029db78((undefined2 *)piVar1);
  }
  FUN_80255a50();
  return;
}



// ===== 802a09e8 FUN_802a09e8 =====

void FUN_802a09e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined2 param_5,undefined2 param_6,undefined1 param_7,undefined2 param_8)

{
  undefined2 *puVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_80255a04();
  puVar1 = (undefined2 *)((ulonglong)uVar3 >> 0x20);
  puVar2 = (undefined1 *)uVar3;
  puVar1[1] = 0x18;
  puVar1[2] = 0;
  *(undefined1 *)(puVar1 + 4) = 0x29;
  *(undefined1 *)((int)puVar1 + 9) = 4;
  *(undefined1 *)(puVar1 + 5) = 0x15;
  *(undefined1 *)((int)puVar1 + 0xb) = puVar2[5];
  *(undefined1 *)(puVar1 + 6) = puVar2[4];
  *(undefined1 *)((int)puVar1 + 0xd) = puVar2[3];
  *(undefined1 *)(puVar1 + 7) = puVar2[2];
  *(undefined1 *)((int)puVar1 + 0xf) = puVar2[1];
  *(undefined1 *)(puVar1 + 8) = *puVar2;
  *(char *)((int)puVar1 + 0x11) = (char)param_3;
  *(char *)(puVar1 + 9) = (char)((uint)param_3 >> 8);
  *(char *)((int)puVar1 + 0x13) = (char)((uint)param_3 >> 0x10);
  *(char *)(puVar1 + 10) = (char)((uint)param_3 >> 0x18);
  *(char *)((int)puVar1 + 0x15) = (char)param_4;
  *(char *)(puVar1 + 0xb) = (char)((uint)param_4 >> 8);
  *(char *)((int)puVar1 + 0x17) = (char)((uint)param_4 >> 0x10);
  *(char *)(puVar1 + 0xc) = (char)((uint)param_4 >> 0x18);
  *(char *)((int)puVar1 + 0x19) = (char)param_5;
  *(char *)(puVar1 + 0xd) = (char)((ushort)param_5 >> 8);
  *(char *)((int)puVar1 + 0x1b) = (char)param_6;
  *(char *)(puVar1 + 0xe) = (char)((ushort)param_6 >> 8);
  *(undefined1 *)((int)puVar1 + 0x1d) = param_7;
  *(char *)(puVar1 + 0xf) = (char)param_8;
  *(char *)((int)puVar1 + 0x1f) = (char)((ushort)param_8 >> 8);
  FUN_8029db78(puVar1);
  FUN_80255a50();
  return;
}



// ===== 802a0ad0 FUN_802a0ad0 =====

void FUN_802a0ad0(undefined2 *param_1,undefined1 *param_2,undefined1 param_3)

{
  param_1[1] = 10;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 4) = 0x2a;
  *(undefined1 *)((int)param_1 + 9) = 4;
  *(undefined1 *)(param_1 + 5) = 7;
  *(undefined1 *)((int)param_1 + 0xb) = param_2[5];
  *(undefined1 *)(param_1 + 6) = param_2[4];
  *(undefined1 *)((int)param_1 + 0xd) = param_2[3];
  *(undefined1 *)(param_1 + 7) = param_2[2];
  *(undefined1 *)((int)param_1 + 0xf) = param_2[1];
  *(undefined1 *)(param_1 + 8) = *param_2;
  *(undefined1 *)((int)param_1 + 0x11) = param_3;
  FUN_8029db78(param_1);
  return;
}



// ===== 802a0b30 FUN_802a0b30 =====

undefined4 FUN_802a0b30(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if ((param_1 == (int *)0x0) && (param_1 = FUN_8028a274(2), param_1 == (int *)0x0)) {
    uVar1 = 0;
  }
  else {
    *(undefined2 *)((int)param_1 + 2) = 9;
    *(undefined2 *)(param_1 + 1) = 0;
    *(undefined1 *)(param_1 + 2) = 1;
    *(undefined1 *)((int)param_1 + 9) = 8;
    *(undefined1 *)((int)param_1 + 10) = 6;
    *(char *)((int)param_1 + 0xb) = (char)param_2;
    *(char *)(param_1 + 3) = (char)((uint)param_2 >> 8);
    *(char *)((int)param_1 + 0xd) = (char)param_3;
    *(char *)((int)param_1 + 0xe) = (char)((uint)param_3 >> 8);
    *(char *)((int)param_1 + 0xf) = (char)param_4;
    *(char *)(param_1 + 4) = (char)((uint)param_4 >> 8);
    FUN_8029db78((undefined2 *)param_1);
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 802a0be4 FUN_802a0be4 =====

void FUN_802a0be4(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5,undefined2 param_6)

{
  int *piVar1;
  undefined2 extraout_r4;
  
  piVar1 = (int *)FUN_80255a0c();
  if ((piVar1 != (int *)0x0) || (piVar1 = FUN_8028a274(2), piVar1 != (int *)0x0)) {
    *(undefined2 *)((int)piVar1 + 2) = 0xd;
    *(undefined2 *)(piVar1 + 1) = 0;
    *(undefined1 *)(piVar1 + 2) = 3;
    *(undefined1 *)((int)piVar1 + 9) = 8;
    *(undefined1 *)((int)piVar1 + 10) = 10;
    *(char *)((int)piVar1 + 0xb) = (char)extraout_r4;
    *(char *)(piVar1 + 3) = (char)((ushort)extraout_r4 >> 8);
    *(char *)((int)piVar1 + 0xd) = (char)param_3;
    *(char *)((int)piVar1 + 0xe) = (char)((ushort)param_3 >> 8);
    *(char *)((int)piVar1 + 0xf) = (char)param_4;
    *(char *)(piVar1 + 4) = (char)((ushort)param_4 >> 8);
    *(char *)((int)piVar1 + 0x11) = (char)param_5;
    *(char *)((int)piVar1 + 0x12) = (char)((ushort)param_5 >> 8);
    *(char *)((int)piVar1 + 0x13) = (char)param_6;
    *(char *)(piVar1 + 5) = (char)((ushort)param_6 >> 8);
    FUN_8029db78((undefined2 *)piVar1);
  }
  FUN_80255a58();
  return;
}



// ===== 802a0cb0 FUN_802a0cb0 =====

undefined4 FUN_802a0cb0(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == (int *)0x0) && (param_1 = FUN_8028a274(2), param_1 == (int *)0x0)) {
    uVar1 = 0;
  }
  else {
    *(undefined2 *)((int)param_1 + 2) = 5;
    *(undefined2 *)(param_1 + 1) = 0;
    *(undefined1 *)(param_1 + 2) = 4;
    *(undefined1 *)((int)param_1 + 9) = 8;
    *(undefined1 *)((int)param_1 + 10) = 2;
    *(char *)((int)param_1 + 0xb) = (char)param_2;
    *(char *)(param_1 + 3) = (char)((uint)param_2 >> 8);
    FUN_8029db78((undefined2 *)param_1);
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 802a0d34 FUN_802a0d34 =====

undefined4 FUN_802a0d34(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if ((param_1 == (int *)0x0) && (param_1 = FUN_8028a274(2), param_1 == (int *)0x0)) {
    uVar1 = 0;
  }
  else {
    *(undefined2 *)((int)param_1 + 2) = 9;
    *(undefined2 *)(param_1 + 1) = 0;
    *(undefined1 *)(param_1 + 2) = 5;
    *(undefined1 *)((int)param_1 + 9) = 8;
    *(undefined1 *)((int)param_1 + 10) = 6;
    *(char *)((int)param_1 + 0xb) = (char)param_2;
    *(char *)(param_1 + 3) = (char)((uint)param_2 >> 8);
    *(char *)((int)param_1 + 0xd) = (char)param_3;
    *(char *)((int)param_1 + 0xe) = (char)((uint)param_3 >> 8);
    *(char *)((int)param_1 + 0xf) = (char)param_4;
    *(char *)(param_1 + 4) = (char)((uint)param_4 >> 8);
    FUN_8029db78((undefined2 *)param_1);
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 802a0de8 FUN_802a0de8 =====

undefined4 FUN_802a0de8(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == (int *)0x0) && (param_1 = FUN_8028a274(2), param_1 == (int *)0x0)) {
    uVar1 = 0;
  }
  else {
    *(undefined2 *)((int)param_1 + 2) = 5;
    *(undefined2 *)(param_1 + 1) = 0;
    *(undefined1 *)(param_1 + 2) = 6;
    *(undefined1 *)((int)param_1 + 9) = 8;
    *(undefined1 *)((int)param_1 + 10) = 2;
    *(char *)((int)param_1 + 0xb) = (char)param_2;
    *(char *)(param_1 + 3) = (char)((uint)param_2 >> 8);
    FUN_8029db78((undefined2 *)param_1);
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 802a0e6c FUN_802a0e6c =====

bool FUN_802a0e6c(undefined1 *param_1,undefined1 param_2)

{
  int *piVar1;
  
  piVar1 = FUN_8028a274(2);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)((int)piVar1 + 2) = 10;
    *(undefined2 *)(piVar1 + 1) = 0;
    *(undefined1 *)(piVar1 + 2) = 0xb;
    *(undefined1 *)((int)piVar1 + 9) = 8;
    *(undefined1 *)((int)piVar1 + 10) = 7;
    *(undefined1 *)((int)piVar1 + 0xb) = param_1[5];
    *(undefined1 *)(piVar1 + 3) = param_1[4];
    *(undefined1 *)((int)piVar1 + 0xd) = param_1[3];
    *(undefined1 *)((int)piVar1 + 0xe) = param_1[2];
    *(undefined1 *)((int)piVar1 + 0xf) = param_1[1];
    *(undefined1 *)(piVar1 + 4) = *param_1;
    *(undefined1 *)((int)piVar1 + 0x11) = param_2;
    FUN_8029db78((undefined2 *)piVar1);
  }
  return piVar1 != (int *)0x0;
}



// ===== 802a0f1c FUN_802a0f1c =====

bool FUN_802a0f1c(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = FUN_8028a274(2);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)((int)piVar1 + 2) = 7;
    *(undefined2 *)(piVar1 + 1) = 0;
    *(undefined1 *)(piVar1 + 2) = 0xd;
    *(undefined1 *)((int)piVar1 + 9) = 8;
    *(undefined1 *)((int)piVar1 + 10) = 4;
    *(char *)((int)piVar1 + 0xb) = (char)param_1;
    *(char *)(piVar1 + 3) = (char)((uint)param_1 >> 8);
    *(char *)((int)piVar1 + 0xd) = (char)param_2;
    *(char *)((int)piVar1 + 0xe) = (char)((uint)param_2 >> 8);
    FUN_8029db78((undefined2 *)piVar1);
  }
  return piVar1 != (int *)0x0;
}



// ===== 802a0fb0 FUN_802a0fb0 =====

bool FUN_802a0fb0(void)

{
  int *piVar1;
  
  piVar1 = FUN_8028a274(2);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)((int)piVar1 + 2) = 3;
    *(undefined2 *)(piVar1 + 1) = 0;
    *(undefined1 *)(piVar1 + 2) = 3;
    *(undefined1 *)((int)piVar1 + 9) = 0xc;
    *(undefined1 *)((int)piVar1 + 10) = 0;
    FUN_8029db78((undefined2 *)piVar1);
  }
  return piVar1 != (int *)0x0;
}



// ===== 802a100c FUN_802a100c =====

void FUN_802a100c(undefined2 *param_1,int param_2,int param_3,undefined1 *param_4,uint param_5)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 4) = 5;
  *(undefined1 *)((int)param_1 + 9) = 0xc;
  if (param_2 == 0) {
    param_1[1] = 4;
    *(undefined1 *)(param_1 + 5) = 1;
    *(undefined1 *)((int)param_1 + 0xb) = 0;
  }
  else {
    param_1[1] = (short)param_5 + 5;
    puVar5 = (undefined1 *)((int)param_1 + 0xd);
    *(char *)(param_1 + 5) = (char)param_5 + '\x02';
    *(char *)((int)param_1 + 0xb) = (char)param_2;
    *(char *)(param_1 + 6) = (char)param_3;
    if (param_3 == 1) {
      param_5 = param_5 - 6 & 0xff;
      *puVar5 = param_4[2];
      *(undefined1 *)(param_1 + 7) = param_4[1];
      *(undefined1 *)((int)param_1 + 0xf) = *param_4;
      *(undefined1 *)(param_1 + 8) = param_4[5];
      *(undefined1 *)((int)param_1 + 0x11) = param_4[4];
      *(undefined1 *)(param_1 + 9) = param_4[3];
      puVar5 = (undefined1 *)((int)param_1 + 0x13);
      puVar4 = param_4 + 6;
    }
    else {
      puVar4 = param_4;
      if (param_3 == 2) {
        param_5 = param_5 - 6 & 0xff;
        *puVar5 = param_4[5];
        puVar4 = param_4 + 6;
        *(undefined1 *)(param_1 + 7) = param_4[4];
        *(undefined1 *)((int)param_1 + 0xf) = param_4[3];
        *(undefined1 *)(param_1 + 8) = param_4[2];
        *(undefined1 *)((int)param_1 + 0x11) = param_4[1];
        *(undefined1 *)(param_1 + 9) = *param_4;
        puVar5 = (undefined1 *)((int)param_1 + 0x13);
      }
    }
    if ((param_5 != 0) && (iVar6 = 0, 0 < (int)param_5)) {
      if (8 < (int)param_5) {
        bVar2 = false;
        if ((-1 < (int)param_5) && ((int)param_5 < 0x7fffffff)) {
          bVar2 = true;
        }
        if ((bVar2) && (uVar7 = param_5 - 1 >> 3, iVar3 = iVar6, 0 < (int)(param_5 - 8))) {
          do {
            iVar6 = iVar3 + 8;
            *puVar5 = puVar4[iVar3];
            puVar5[1] = puVar4[iVar3 + 1];
            puVar5[2] = puVar4[iVar3 + 2];
            puVar5[3] = puVar4[iVar3 + 3];
            puVar5[4] = puVar4[iVar3 + 4];
            puVar5[5] = puVar4[iVar3 + 5];
            puVar5[6] = puVar4[iVar3 + 6];
            puVar5[7] = puVar4[iVar3 + 7];
            puVar5 = puVar5 + 8;
            uVar7 = uVar7 - 1;
            iVar3 = iVar6;
          } while (uVar7 != 0);
        }
      }
      iVar3 = param_5 - iVar6;
      puVar4 = puVar4 + iVar6;
      if (iVar6 < (int)param_5) {
        do {
          uVar1 = *puVar4;
          puVar4 = puVar4 + 1;
          *puVar5 = uVar1;
          puVar5 = puVar5 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
  }
  FUN_8029db78(param_1);
  return;
}



// ===== 802a11c8 FUN_802a11c8 =====

bool FUN_802a11c8(undefined1 param_1)

{
  int *piVar1;
  
  piVar1 = FUN_8028a274(2);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)((int)piVar1 + 2) = 4;
    *(undefined2 *)(piVar1 + 1) = 0;
    *(undefined1 *)(piVar1 + 2) = 10;
    *(undefined1 *)((int)piVar1 + 9) = 0xc;
    *(undefined1 *)((int)piVar1 + 10) = 1;
    *(undefined1 *)((int)piVar1 + 0xb) = param_1;
    FUN_8029db78((undefined2 *)piVar1);
  }
  return piVar1 != (int *)0x0;
}



// ===== 802a123c FUN_802a123c =====

void FUN_802a123c(undefined2 *param_1,undefined1 *param_2,undefined1 param_3)

{
  param_1[1] = 10;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 4) = 0xd;
  *(undefined1 *)((int)param_1 + 9) = 0xc;
  *(undefined1 *)(param_1 + 5) = 7;
  *(undefined1 *)((int)param_1 + 0xb) = param_2[5];
  *(undefined1 *)(param_1 + 6) = param_2[4];
  *(undefined1 *)((int)param_1 + 0xd) = param_2[3];
  *(undefined1 *)(param_1 + 7) = param_2[2];
  *(undefined1 *)((int)param_1 + 0xf) = param_2[1];
  *(undefined1 *)(param_1 + 8) = *param_2;
  *(undefined1 *)((int)param_1 + 0x11) = param_3;
  FUN_8029db78(param_1);
  return;
}



// ===== 802a129c FUN_802a129c =====

void FUN_802a129c(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_802559f8();
  puVar2 = (undefined2 *)((ulonglong)uVar6 >> 0x20);
  uVar3 = (uint)uVar6;
  puVar2[2] = 0;
  iVar5 = uVar3 * 0x16 + 4;
  puVar2[1] = (short)iVar5;
  *(undefined1 *)(puVar2 + 4) = 0x11;
  *(undefined1 *)((int)puVar2 + 9) = 0xc;
  *(char *)(puVar2 + 5) = (char)iVar5 + -3;
  if (0xb < uVar3) {
    uVar3 = 0xb;
  }
  *(char *)((int)puVar2 + 0xb) = (char)uVar3;
  puVar4 = puVar2 + 6;
  if (0 < (int)uVar3) {
    do {
      *(undefined1 *)puVar4 = param_3[5];
      *(undefined1 *)((int)puVar4 + 1) = param_3[4];
      *(undefined1 *)(puVar4 + 1) = param_3[3];
      *(undefined1 *)((int)puVar4 + 3) = param_3[2];
      *(undefined1 *)(puVar4 + 2) = param_3[1];
      uVar1 = *param_3;
      param_3 = param_3 + 6;
      *(undefined1 *)((int)puVar4 + 5) = uVar1;
      *(undefined1 *)(puVar4 + 3) = param_4[0xf];
      *(undefined1 *)((int)puVar4 + 7) = param_4[0xe];
      *(undefined1 *)(puVar4 + 4) = param_4[0xd];
      *(undefined1 *)((int)puVar4 + 9) = param_4[0xc];
      *(undefined1 *)(puVar4 + 5) = param_4[0xb];
      *(undefined1 *)((int)puVar4 + 0xb) = param_4[10];
      *(undefined1 *)(puVar4 + 6) = param_4[9];
      *(undefined1 *)((int)puVar4 + 0xd) = param_4[8];
      *(undefined1 *)(puVar4 + 7) = param_4[7];
      *(undefined1 *)((int)puVar4 + 0xf) = param_4[6];
      *(undefined1 *)(puVar4 + 8) = param_4[5];
      *(undefined1 *)((int)puVar4 + 0x11) = param_4[4];
      *(undefined1 *)(puVar4 + 9) = param_4[3];
      *(undefined1 *)((int)puVar4 + 0x13) = param_4[2];
      *(undefined1 *)(puVar4 + 10) = param_4[1];
      uVar1 = *param_4;
      param_4 = param_4 + 0x10;
      *(undefined1 *)((int)puVar4 + 0x15) = uVar1;
      puVar4 = puVar4 + 0xb;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  FUN_8029db78(puVar2);
  FUN_80255a44();
  return;
}



// ===== 802a145c FUN_802a145c =====

bool FUN_802a145c(undefined1 *param_1,undefined1 param_2)

{
  int *piVar1;
  
  piVar1 = FUN_8028a274(2);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)((int)piVar1 + 2) = 10;
    *(undefined2 *)(piVar1 + 1) = 0;
    *(undefined1 *)(piVar1 + 2) = 0x12;
    *(undefined1 *)((int)piVar1 + 9) = 0xc;
    *(undefined1 *)((int)piVar1 + 10) = 7;
    *(undefined1 *)((int)piVar1 + 0xb) = param_1[5];
    *(undefined1 *)(piVar1 + 3) = param_1[4];
    *(undefined1 *)((int)piVar1 + 0xd) = param_1[3];
    *(undefined1 *)((int)piVar1 + 0xe) = param_1[2];
    *(undefined1 *)((int)piVar1 + 0xf) = param_1[1];
    *(undefined1 *)(piVar1 + 4) = *param_1;
    *(undefined1 *)((int)piVar1 + 0x11) = param_2;
    FUN_8029db78((undefined2 *)piVar1);
  }
  return piVar1 != (int *)0x0;
}



// ===== 802a150c FUN_802a150c =====

void FUN_802a150c(undefined2 *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  
  iVar2 = FUN_802550d4(param_2);
  uVar6 = iVar2 + 1U & 0xffff;
  param_1[1] = 0xfb;
  puVar5 = (undefined1 *)((int)param_1 + 0xb);
  param_1[2] = 0;
  iVar2 = 0;
  *(undefined1 *)(param_1 + 4) = 0x13;
  *(undefined1 *)((int)param_1 + 9) = 0xc;
  *(undefined1 *)(param_1 + 5) = 0xf8;
  if (uVar6 != 0) {
    if (((8 < uVar6) && (uVar6 < 0x7fffffff)) && (uVar7 = uVar6 - 1 >> 3, 0 < (int)(uVar6 - 8))) {
      do {
        puVar4 = (undefined1 *)(param_2 + iVar2);
        iVar3 = param_2 + iVar2;
        iVar2 = iVar2 + 8;
        *puVar5 = *puVar4;
        puVar5[1] = *(undefined1 *)(iVar3 + 1);
        puVar5[2] = *(undefined1 *)(iVar3 + 2);
        puVar5[3] = *(undefined1 *)(iVar3 + 3);
        puVar5[4] = *(undefined1 *)(iVar3 + 4);
        puVar5[5] = *(undefined1 *)(iVar3 + 5);
        puVar5[6] = *(undefined1 *)(iVar3 + 6);
        puVar5[7] = *(undefined1 *)(iVar3 + 7);
        puVar5 = puVar5 + 8;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    iVar3 = uVar6 - iVar2;
    puVar4 = (undefined1 *)(param_2 + iVar2);
    if (iVar2 < (int)uVar6) {
      do {
        uVar1 = *puVar4;
        puVar4 = puVar4 + 1;
        *puVar5 = uVar1;
        puVar5 = puVar5 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  FUN_8029db78(param_1);
  return;
}



// ===== 802a164c FUN_802a164c =====

void FUN_802a164c(undefined2 *param_1,undefined4 param_2)

{
  param_1[1] = 5;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 4) = 0x18;
  *(undefined1 *)((int)param_1 + 9) = 0xc;
  *(undefined1 *)(param_1 + 5) = 2;
  *(char *)((int)param_1 + 0xb) = (char)param_2;
  *(char *)(param_1 + 6) = (char)((uint)param_2 >> 8);
  FUN_8029db78(param_1);
  return;
}



// ===== 802a1684 FUN_802a1684 =====

void FUN_802a1684(undefined2 *param_1,undefined1 param_2)

{
  param_1[1] = 4;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 4) = 0x1a;
  *(undefined1 *)((int)param_1 + 9) = 0xc;
  *(undefined1 *)(param_1 + 5) = 1;
  *(undefined1 *)((int)param_1 + 0xb) = param_2;
  FUN_8029db78(param_1);
  return;
}



// ===== 802a16b4 FUN_802a16b4 =====

void FUN_802a16b4(undefined2 *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[1] = 7;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 4) = 0x1c;
  *(undefined1 *)((int)param_1 + 9) = 0xc;
  *(undefined1 *)(param_1 + 5) = 4;
  *(char *)((int)param_1 + 0xb) = (char)param_2;
  *(char *)(param_1 + 6) = (char)((uint)param_2 >> 8);
  *(char *)((int)param_1 + 0xd) = (char)param_3;
  *(char *)(param_1 + 7) = (char)((uint)param_3 >> 8);
  FUN_8029db78(param_1);
  return;
}



// ===== 802a16f8 FUN_802a16f8 =====

void FUN_802a16f8(undefined2 *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[1] = 7;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 4) = 0x1e;
  *(undefined1 *)((int)param_1 + 9) = 0xc;
  *(undefined1 *)(param_1 + 5) = 4;
  *(char *)((int)param_1 + 0xb) = (char)param_2;
  *(char *)(param_1 + 6) = (char)((uint)param_2 >> 8);
  *(char *)((int)param_1 + 0xd) = (char)param_3;
  *(char *)(param_1 + 7) = (char)((uint)param_3 >> 8);
  FUN_8029db78(param_1);
  return;
}



// ===== 802a173c FUN_802a173c =====

bool FUN_802a173c(undefined1 param_1)

{
  int *piVar1;
  
  piVar1 = FUN_8028a274(2);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)((int)piVar1 + 2) = 4;
    *(undefined2 *)(piVar1 + 1) = 0;
    *(undefined1 *)(piVar1 + 2) = 0x20;
    *(undefined1 *)((int)piVar1 + 9) = 0xc;
    *(undefined1 *)((int)piVar1 + 10) = 1;
    *(undefined1 *)((int)piVar1 + 0xb) = param_1;
    FUN_8029db78((undefined2 *)piVar1);
  }
  return piVar1 != (int *)0x0;
}



// ===== 802a17b0 FUN_802a17b0 =====

bool FUN_802a17b0(undefined1 param_1)

{
  int *piVar1;
  
  piVar1 = FUN_8028a274(2);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)((int)piVar1 + 2) = 4;
    *(undefined2 *)(piVar1 + 1) = 0;
    *(undefined1 *)(piVar1 + 2) = 0x22;
    *(undefined1 *)((int)piVar1 + 9) = 0xc;
    *(undefined1 *)((int)piVar1 + 10) = 1;
    *(undefined1 *)((int)piVar1 + 0xb) = param_1;
    FUN_8029db78((undefined2 *)piVar1);
  }
  return piVar1 != (int *)0x0;
}



// ===== 802a1824 FUN_802a1824 =====

void FUN_802a1824(undefined2 *param_1,undefined1 *param_2)

{
  param_1[1] = 6;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 4) = 0x24;
  *(undefined1 *)((int)param_1 + 9) = 0xc;
  *(undefined1 *)(param_1 + 5) = 3;
  *(undefined1 *)((int)param_1 + 0xb) = param_2[2];
  *(undefined1 *)(param_1 + 6) = param_2[1];
  *(undefined1 *)((int)param_1 + 0xd) = *param_2;
  FUN_8029db78(param_1);
  return;
}



// ===== 802a1868 FUN_802a1868 =====

void FUN_802a1868(undefined2 *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[1] = 7;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 4) = 0x28;
  *(undefined1 *)((int)param_1 + 9) = 0xc;
  *(undefined1 *)(param_1 + 5) = 4;
  *(char *)((int)param_1 + 0xb) = (char)param_2;
  *(char *)(param_1 + 6) = (char)((uint)param_2 >> 8);
  *(char *)((int)param_1 + 0xd) = (char)param_3;
  *(char *)(param_1 + 7) = (char)((uint)param_3 >> 8);
  FUN_8029db78(param_1);
  return;
}



// ===== 802a18ac FUN_802a18ac =====

bool FUN_802a18ac(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = FUN_8028a274(2);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)((int)piVar1 + 2) = 10;
    *(undefined2 *)(piVar1 + 1) = 0;
    *(undefined1 *)(piVar1 + 2) = 0x33;
    *(undefined1 *)((int)piVar1 + 9) = 0xc;
    *(undefined1 *)((int)piVar1 + 10) = 7;
    *(char *)((int)piVar1 + 0xb) = (char)param_1;
    *(char *)(piVar1 + 3) = (char)((uint)param_1 >> 8);
    *(undefined1 *)((int)piVar1 + 0xd) = param_2;
    *(char *)((int)piVar1 + 0xe) = (char)param_3;
    *(char *)((int)piVar1 + 0xf) = (char)((uint)param_3 >> 8);
    *(char *)(piVar1 + 4) = (char)param_4;
    *(char *)((int)piVar1 + 0x11) = (char)((uint)param_4 >> 8);
    FUN_8029db78((undefined2 *)piVar1);
  }
  return piVar1 != (int *)0x0;
}



// ===== 802a1968 FUN_802a1968 =====

bool FUN_802a1968(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = FUN_8028a274(2);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)((int)piVar1 + 2) = 7;
    *(undefined2 *)(piVar1 + 1) = 0;
    *(undefined1 *)(piVar1 + 2) = 0x37;
    *(undefined1 *)((int)piVar1 + 9) = 0xc;
    *(undefined1 *)((int)piVar1 + 10) = 4;
    *(char *)((int)piVar1 + 0xb) = (char)param_1;
    *(char *)(piVar1 + 3) = (char)((uint)param_1 >> 8);
    *(char *)((int)piVar1 + 0xd) = (char)param_2;
    *(char *)((int)piVar1 + 0xe) = (char)((uint)param_2 >> 8);
    FUN_8029db78((undefined2 *)piVar1);
  }
  return piVar1 != (int *)0x0;
}



// ===== 802a19fc FUN_802a19fc =====

void FUN_802a19fc(undefined2 *param_1,uint param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  undefined2 *puVar2;
  int iVar3;
  
  iVar3 = ((param_2 & 0xff) * 4 - param_2) + 4;
  param_1[1] = (short)iVar3;
  puVar2 = param_1 + 6;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 4) = 0x3a;
  *(undefined1 *)((int)param_1 + 9) = 0xc;
  *(char *)(param_1 + 5) = (char)iVar3 + -3;
  *(char *)((int)param_1 + 0xb) = (char)param_2;
  if (0 < (int)param_2) {
    do {
      *(undefined1 *)puVar2 = param_3[2];
      *(undefined1 *)((int)puVar2 + 1) = param_3[1];
      uVar1 = *param_3;
      param_3 = param_3 + 3;
      *(undefined1 *)(puVar2 + 1) = uVar1;
      puVar2 = (undefined2 *)((int)puVar2 + 3);
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  FUN_8029db78(param_1);
  return;
}



// ===== 802a1a6c FUN_802a1a6c =====

bool FUN_802a1a6c(void)

{
  int *piVar1;
  
  piVar1 = FUN_8028a274(2);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)((int)piVar1 + 2) = 3;
    *(undefined2 *)(piVar1 + 1) = 0;
    *(undefined1 *)(piVar1 + 2) = 1;
    *(undefined1 *)((int)piVar1 + 9) = 0x10;
    *(undefined1 *)((int)piVar1 + 10) = 0;
    FUN_8029db78((undefined2 *)piVar1);
  }
  return piVar1 != (int *)0x0;
}



// ===== 802a1acc FUN_802a1acc =====

bool FUN_802a1acc(void)

{
  int *piVar1;
  
  piVar1 = FUN_8028a274(2);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)((int)piVar1 + 2) = 3;
    *(undefined2 *)(piVar1 + 1) = 0;
    *(undefined1 *)(piVar1 + 2) = 3;
    *(undefined1 *)((int)piVar1 + 9) = 0x10;
    *(undefined1 *)((int)piVar1 + 10) = 0;
    FUN_8029db78((undefined2 *)piVar1);
  }
  return piVar1 != (int *)0x0;
}



// ===== 802a1b28 FUN_802a1b28 =====

void FUN_802a1b28(undefined2 *param_1)

{
  param_1[1] = 3;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 4) = 5;
  *(undefined1 *)((int)param_1 + 9) = 0x10;
  *(undefined1 *)(param_1 + 5) = 0;
  FUN_8029db78(param_1);
  return;
}



// ===== 802a1b50 FUN_802a1b50 =====

bool FUN_802a1b50(void)

{
  int *piVar1;
  
  piVar1 = FUN_8028a274(2);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)((int)piVar1 + 2) = 3;
    *(undefined2 *)(piVar1 + 1) = 0;
    *(undefined1 *)(piVar1 + 2) = 9;
    *(undefined1 *)((int)piVar1 + 9) = 0x10;
    *(undefined1 *)((int)piVar1 + 10) = 0;
    FUN_8029db78((undefined2 *)piVar1);
  }
  return piVar1 != (int *)0x0;
}



// ===== 802a1bb0 FUN_802a1bb0 =====

bool FUN_802a1bb0(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = FUN_8028a274(2);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)((int)piVar1 + 2) = 5;
    *(undefined2 *)(piVar1 + 1) = 0;
    *(undefined1 *)(piVar1 + 2) = 3;
    *(undefined1 *)((int)piVar1 + 9) = 0x14;
    *(undefined1 *)((int)piVar1 + 10) = 2;
    *(char *)((int)piVar1 + 0xb) = (char)param_1;
    *(char *)(piVar1 + 3) = (char)((uint)param_1 >> 8);
    FUN_8029db78((undefined2 *)piVar1);
  }
  return piVar1 != (int *)0x0;
}



// ===== 802a1c2c FUN_802a1c2c =====

bool FUN_802a1c2c(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = FUN_8028a274(2);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)((int)piVar1 + 2) = 5;
    *(undefined2 *)(piVar1 + 1) = 0;
    *(undefined1 *)(piVar1 + 2) = 5;
    *(undefined1 *)((int)piVar1 + 9) = 0x14;
    *(undefined1 *)((int)piVar1 + 10) = 2;
    *(char *)((int)piVar1 + 0xb) = (char)param_1;
    *(char *)(piVar1 + 3) = (char)((uint)param_1 >> 8);
    FUN_8029db78((undefined2 *)piVar1);
  }
  return piVar1 != (int *)0x0;
}



// ===== 802a1ca4 FUN_802a1ca4 =====

undefined4 FUN_802a1ca4(uint param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int *piVar6;
  undefined4 uVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  byte local_28 [4];
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined1 local_1f;
  
  local_28[0] = DAT_80348448;
  local_28[1] = DAT_80348449;
  local_28[2] = DAT_8034844a;
  local_28[3] = DAT_8034844b;
  local_24 = DAT_8034844c;
  local_23 = DAT_8034844d;
  local_22 = DAT_8034844e;
  local_21 = DAT_8034844f;
  local_20 = DAT_80348450;
  local_1f = DAT_80348451;
  piVar6 = FUN_8028a274(2);
  if (piVar6 == (int *)0x0) {
    uVar7 = 0;
  }
  else {
    *(undefined2 *)((int)piVar6 + 2) = 0xd;
    *(undefined2 *)(piVar6 + 1) = 0;
    *(undefined1 *)(piVar6 + 2) = 0x3f;
    *(undefined1 *)((int)piVar6 + 9) = 0xc;
    *(undefined1 *)((int)piVar6 + 10) = 10;
    if (((param_1 <= param_2) && (param_2 < 0x4f)) && ((int)param_1 <= (int)param_2)) {
      uVar14 = param_2 - param_1;
      if (8 < (int)(uVar14 + 1)) {
        bVar5 = false;
        bVar4 = false;
        bVar3 = false;
        bVar1 = false;
        if (((int)param_2 < 0x7fffffff) && ((int)param_1 < 0x7fffffff)) {
          bVar1 = true;
        }
        if ((bVar1) && (param_1 != 0x80000000)) {
          bVar3 = true;
        }
        if (bVar3) {
          bVar1 = true;
          if (((param_2 & 0x80000000) == (-param_1 & 0x80000000)) &&
             ((param_2 & 0x80000000) != (uVar14 & 0x80000000))) {
            bVar1 = false;
          }
          if (bVar1) {
            bVar4 = true;
          }
        }
        if (bVar4) {
          bVar1 = true;
          if (((uVar14 & 0x80000000) == 0) && ((uVar14 + 1 & 0x80000000) != 0)) {
            bVar1 = false;
          }
          if (bVar1) {
            bVar5 = true;
          }
        }
        if (bVar5) {
          uVar14 = param_2 - param_1 >> 3;
          pbVar8 = local_28 + ((int)param_1 >> 3) + (uint)((int)param_1 < 0 && (param_1 & 7) != 0);
          if ((int)param_1 <= (int)(param_2 - 8)) {
            do {
              iVar15 = (int)param_1 >> 0x1f;
              uVar9 = param_1 + 1;
              uVar12 = param_1 + 2;
              uVar11 = param_1 + 3;
              iVar2 = (int)uVar9 >> 0x1f;
              *pbVar8 = *pbVar8 & ~(byte)(1 << (iVar15 * 8 | param_1 * 0x20000000 + iVar15 >> 0x1d)
                                               - iVar15);
              uVar10 = param_1 + 4;
              pbVar8 = pbVar8 + 1;
              iVar17 = ((int)uVar9 >> 3) + (uint)((int)uVar9 < 0 && (uVar9 & 7) != 0);
              iVar15 = (int)uVar12 >> 0x1f;
              local_28[iVar17] =
                   local_28[iVar17] &
                   ~(byte)(1 << (iVar2 * 8 | uVar9 * 0x20000000 + iVar2 >> 0x1d) - iVar2);
              iVar17 = ((int)uVar12 >> 3) + (uint)((int)uVar12 < 0 && (uVar12 & 7) != 0);
              uVar13 = param_1 + 5;
              iVar2 = (int)uVar11 >> 0x1f;
              local_28[iVar17] =
                   local_28[iVar17] &
                   ~(byte)(1 << (iVar15 * 8 | uVar12 * 0x20000000 + iVar15 >> 0x1d) - iVar15);
              iVar15 = ((int)uVar11 >> 3) + (uint)((int)uVar11 < 0 && (uVar11 & 7) != 0);
              iVar17 = ((int)uVar10 >> 3) + (uint)((int)uVar10 < 0 && (uVar10 & 7) != 0);
              local_28[iVar15] =
                   local_28[iVar15] &
                   ~(byte)(1 << (iVar2 * 8 | uVar11 * 0x20000000 + iVar2 >> 0x1d) - iVar2);
              iVar15 = (int)uVar10 >> 0x1f;
              iVar16 = ((int)uVar13 >> 3) + (uint)((int)uVar13 < 0 && (uVar13 & 7) != 0);
              uVar11 = param_1 + 6;
              iVar2 = (int)uVar13 >> 0x1f;
              local_28[iVar17] =
                   local_28[iVar17] &
                   ~(byte)(1 << (iVar15 * 8 | uVar10 * 0x20000000 + iVar15 >> 0x1d) - iVar15);
              iVar17 = ((int)uVar11 >> 3) + (uint)((int)uVar11 < 0 && (uVar11 & 7) != 0);
              uVar9 = param_1 + 7;
              param_1 = param_1 + 8;
              iVar15 = (int)uVar11 >> 0x1f;
              local_28[iVar16] =
                   local_28[iVar16] &
                   ~(byte)(1 << (iVar2 * 8 | uVar13 * 0x20000000 + iVar2 >> 0x1d) - iVar2);
              iVar2 = (int)uVar9 >> 0x1f;
              local_28[iVar17] =
                   local_28[iVar17] &
                   ~(byte)(1 << (iVar15 * 8 | uVar11 * 0x20000000 + iVar15 >> 0x1d) - iVar15);
              iVar15 = ((int)uVar9 >> 3) + (uint)((int)uVar9 < 0 && (uVar9 & 7) != 0);
              local_28[iVar15] =
                   local_28[iVar15] &
                   ~(byte)(1 << (iVar2 * 8 | uVar9 * 0x20000000 + iVar2 >> 0x1d) - iVar2);
              uVar14 = uVar14 - 1;
            } while (uVar14 != 0);
          }
        }
      }
      iVar15 = (param_2 + 1) - param_1;
      if ((int)param_1 <= (int)param_2) {
        do {
          iVar2 = param_1 * 0x20000000;
          iVar17 = (int)param_1 >> 0x1f;
          bVar1 = (int)param_1 < 0;
          uVar14 = param_1 & 7;
          iVar16 = (int)param_1 >> 3;
          param_1 = param_1 + 1;
          iVar16 = iVar16 + (uint)(bVar1 && uVar14 != 0);
          local_28[iVar16] =
               local_28[iVar16] &
               ~(byte)(1 << (iVar17 * 8 | (uint)(iVar2 + iVar17) >> 0x1d) - iVar17);
          iVar15 = iVar15 + -1;
        } while (iVar15 != 0);
      }
    }
    *(byte *)((int)piVar6 + 0xb) = local_28[0];
    *(byte *)(piVar6 + 3) = local_28[1];
    *(byte *)((int)piVar6 + 0xd) = local_28[2];
    *(byte *)((int)piVar6 + 0xe) = local_28[3];
    *(undefined1 *)((int)piVar6 + 0xf) = local_24;
    *(undefined1 *)(piVar6 + 4) = local_23;
    *(undefined1 *)((int)piVar6 + 0x11) = local_22;
    *(undefined1 *)((int)piVar6 + 0x12) = local_21;
    *(undefined1 *)((int)piVar6 + 0x13) = local_20;
    *(undefined1 *)(piVar6 + 5) = local_1f;
    FUN_8029db78((undefined2 *)piVar6);
    uVar7 = 1;
  }
  return uVar7;
}



// ===== 802a20c4 FUN_802a20c4 =====

void FUN_802a20c4(undefined2 *param_1,undefined1 param_2)

{
  param_1[1] = 4;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 4) = 0x43;
  *(undefined1 *)((int)param_1 + 9) = 0xc;
  *(undefined1 *)(param_1 + 5) = 1;
  *(undefined1 *)((int)param_1 + 0xb) = param_2;
  FUN_8029db78(param_1);
  return;
}



// ===== 802a20f4 FUN_802a20f4 =====

void FUN_802a20f4(undefined2 *param_1,undefined1 param_2)

{
  param_1[1] = 4;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 4) = 0x45;
  *(undefined1 *)((int)param_1 + 9) = 0xc;
  *(undefined1 *)(param_1 + 5) = 1;
  *(undefined1 *)((int)param_1 + 0xb) = param_2;
  FUN_8029db78(param_1);
  return;
}



// ===== 802a2124 FUN_802a2124 =====

void FUN_802a2124(undefined2 *param_1,undefined1 param_2)

{
  param_1[1] = 4;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 4) = 0x47;
  *(undefined1 *)((int)param_1 + 9) = 0xc;
  *(undefined1 *)(param_1 + 5) = 1;
  *(undefined1 *)((int)param_1 + 0xb) = param_2;
  FUN_8029db78(param_1);
  return;
}



// ===== 802a2154 FUN_802a2154 =====

void FUN_802a2154(undefined2 *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  
  param_1[1] = (short)param_3 + 3;
  puVar5 = (undefined1 *)((int)param_1 + 0xb);
  iVar6 = 0;
  param_1[2] = 0;
  *(char *)(param_1 + 4) = (char)param_2;
  *(byte *)((int)param_1 + 9) = (byte)((uint)param_2 >> 8) | 0xfc;
  *(char *)(param_1 + 5) = (char)param_3;
  if (0 < param_3) {
    if (8 < param_3) {
      bVar2 = false;
      if ((-1 < param_3) && (param_3 < 0x7fffffff)) {
        bVar2 = true;
      }
      if ((bVar2) && (uVar7 = param_3 - 1U >> 3, 0 < param_3 + -8)) {
        do {
          puVar4 = (undefined1 *)(param_4 + iVar6);
          iVar3 = param_4 + iVar6;
          iVar6 = iVar6 + 8;
          *puVar5 = *puVar4;
          puVar5[1] = *(undefined1 *)(iVar3 + 1);
          puVar5[2] = *(undefined1 *)(iVar3 + 2);
          puVar5[3] = *(undefined1 *)(iVar3 + 3);
          puVar5[4] = *(undefined1 *)(iVar3 + 4);
          puVar5[5] = *(undefined1 *)(iVar3 + 5);
          puVar5[6] = *(undefined1 *)(iVar3 + 6);
          puVar5[7] = *(undefined1 *)(iVar3 + 7);
          puVar5 = puVar5 + 8;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
    }
    iVar3 = param_3 - iVar6;
    puVar4 = (undefined1 *)(param_4 + iVar6);
    if (iVar6 < param_3) {
      do {
        uVar1 = *puVar4;
        puVar4 = puVar4 + 1;
        *puVar5 = uVar1;
        puVar5 = puVar5 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  FUN_8029db78(param_1);
  return;
}



// ===== 802a2248 FUN_802a2248 =====

void FUN_802a2248(void)

{
  FUN_8000443c(-0x7fabfb30,0,0x144);
  DAT_8054059a = 1;
  DAT_8054059c = 0x40;
  DAT_805405d6 = 1;
  DAT_805405d8 = 0x40;
  DAT_805404fc = FUN_802a2370;
  DAT_80540611 = 0;
  return;
}



// ===== 802a22b0 FUN_802a22b0 =====

undefined4
FUN_802a22b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,uint param_12,uint param_13,
            uint param_14,uint param_15,uint param_16)

{
  undefined4 uVar1;
  undefined4 in_stack_ffffffe8;
  
  if (3 < DAT_80540611) {
    param_1 = FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0003,
                           s_HID___Originate_started_80395060,param_11,param_12,param_13,param_14,
                           param_15,param_16,in_stack_ffffffe8);
  }
  DAT_805404e4 = 0;
  DAT_805404e6 = 0;
  DAT_805404e1 = 1;
  DAT_805404e4 = FUN_802a57a0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x11,
                              &DAT_805404d0,param_11,param_12,param_13,param_14,param_15,param_16);
  if (DAT_805404e4 == 0) {
    if (1 < DAT_80540611) {
      FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0001,
                   s_HID___Originate_failed_80395078,param_11,param_12,param_13,param_14,param_15,
                   param_16,in_stack_ffffffe8);
    }
    uVar1 = 0xe;
  }
  else {
    DAT_805404e0 = 1;
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 802a2370 FUN_802a2370 =====

void FUN_802a2370(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,uint param_12,
                 uint param_13,uint param_14,uint param_15,uint param_16)

{
  uint uVar1;
  undefined4 extraout_r4;
  undefined4 in_stack_fffffff8;
  
  if (4 < DAT_80540611) {
    param_1 = FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0004,
                           s_hidd_proc_repage_timeout_80395090,param_11,param_12,param_13,param_14,
                           param_15,param_16,in_stack_fffffff8);
    param_10 = extraout_r4;
  }
  uVar1 = (uint)DAT_805404d9;
  DAT_805404d9 = DAT_805404d9 + 1;
  uVar1 = FUN_802a22b0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                       param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  if ((uVar1 & 0xff) == 0) {
    (*DAT_80540594)(2,DAT_805404d9,0);
  }
  else if (DAT_805404d9 < 0x10) {
    FUN_8028d220((int *)&DAT_805404ec,0x16,1);
  }
  else {
    DAT_805404d8 = 0;
    (*DAT_80540594)(1,0,0);
  }
  return;
}



// ===== 802a2438 FUN_802a2438 =====

undefined4 FUN_802a2438(ushort *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  byte local_18 [4];
  ushort local_14 [8];
  
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  local_14[3] = 0;
  local_14[4] = 0;
  local_18[0] = 0;
  if ((DAT_8054053e == '\0') &&
     ((bVar1 = *(byte *)(param_1 + 4), bVar1 != DAT_8054053a ||
      ((bVar1 != 0 && ((DAT_8054053c < param_1[1] || (*param_1 < DAT_8054053c)))))))) {
    if (bVar1 == 2) {
      if (DAT_8054053a == 0) {
        local_18[0] = FUN_80298bec(0x80,&DAT_805404d0,param_1);
        DAT_8054053e = '\x01';
      }
      else {
        FUN_802a2438(local_14);
      }
    }
    else if (bVar1 < 2) {
      if (bVar1 == 0) {
        if (DAT_8054053a == 2) {
          local_18[0] = FUN_80298bec(0x80,&DAT_805404d0,local_14);
          DAT_8054053e = '\x01';
        }
        else if (DAT_8054053a == 3) {
          local_18[0] = FUN_80298bec(0x80,&DAT_805404d0,local_14);
          DAT_8054053e = '\x01';
        }
      }
    }
    else if (bVar1 < 4) {
      if (DAT_8054053a == 0) {
        local_18[0] = FUN_80298bec(0x80,&DAT_805404d0,param_1);
        DAT_8054053e = '\x01';
      }
      else {
        FUN_802a2438(local_14);
      }
    }
    if (local_18[0] < 2) {
      uVar2 = 1;
    }
    else {
      local_18[0] = local_18[0] + 0x37;
      if (DAT_80540594 != (code *)0x0) {
        (*DAT_80540594)(4,DAT_8054053f,local_18);
      }
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 1;
    DAT_80540548 = 0xff;
  }
  return uVar2;
}



// ===== 802a2610 FUN_802a2610 =====

void FUN_802a2610(char param_1,uint param_2,ushort param_3)

{
  uint uVar1;
  char local_18 [2];
  ushort local_16 [5];
  
  if (DAT_80540610 != '\0') {
    DAT_8054053e = 0;
    local_18[0] = param_1;
    local_16[0] = param_3;
    if (param_1 == '\0') {
      uVar1 = (uint)DAT_80540548;
      DAT_8054053a = (undefined1)param_2;
      DAT_8054053c = param_3;
      if (uVar1 == 0xff) {
        if (param_2 == 0) {
          FUN_80004338(0x80540540,0x8054051c,10);
          FUN_802a2438((ushort *)&DAT_8054051c);
          DAT_8054053f = 0;
          DAT_80540514 = FUN_802a2768;
          FUN_8028d220((int *)&DAT_80540504,0x16,0x3c);
        }
      }
      else if ((uVar1 == param_2) &&
              ((uVar1 == 0 || ((DAT_80540542 <= param_3 && (param_3 <= DAT_80540540)))))) {
        DAT_80540548 = 0xff;
      }
      else {
        FUN_802a2438(&DAT_80540540);
      }
      if (DAT_80540594 != (code *)0x0) {
        (*DAT_80540594)(3,param_2,local_16);
      }
    }
    else if (DAT_80540594 != (code *)0x0) {
      (*DAT_80540594)(4,DAT_8054053f,local_18);
    }
  }
  return;
}



// ===== 802a2768 FUN_802a2768 =====

void FUN_802a2768(void)

{
  FUN_80004338(0x80540540,0x80540526,10);
  FUN_802a2438((ushort *)&DAT_80540526);
  DAT_8054053f = 1;
  return;
}



// ===== 802a27b4 FUN_802a27b4 =====

undefined4
FUN_802a27b4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            byte *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,uint param_15,uint param_16)

{
  undefined4 uVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined2 local_28 [2];
  undefined2 local_24;
  
  if (DAT_80540998 == '\0') {
    piVar3 = (int *)local_28;
    local_28[0] = 2;
    uVar4 = 0;
    uVar5 = 0;
    local_24 = 0x1124;
    DAT_805409a0 = param_10;
    uVar6 = FUN_802b1b2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                         param_11,1,piVar3,0,(undefined2 *)0x0,param_15,param_16);
    bVar2 = FUN_802b1ea4(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10,FUN_802a287c,(uint)piVar3,uVar4,uVar5,param_15,param_16);
    if (bVar2) {
      uVar1 = 0;
      DAT_80540998 = '\x01';
      DAT_8054099c = param_12;
    }
    else {
      uVar1 = 3;
    }
  }
  else {
    uVar1 = 0x10;
  }
  return uVar1;
}



// ===== 802a287c FUN_802a287c =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802a287c(int param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ushort local_28 [2];
  undefined2 local_24;
  
  uVar6 = 0;
  local_28[0] = 2;
  local_24 = 0x1124;
  DAT_80540998 = 0;
  if (param_1 == 0) {
    puVar2 = FUN_802b2058(DAT_805409a0,local_28,0);
    if (puVar2 == (undefined4 *)0x0) {
      (*DAT_8054099c)(0xc,0,0);
    }
    else {
      FUN_8000443c(-0x7fabf65c,0,0x74);
      puVar3 = FUN_802b1f64(puVar2,0x206);
      if (((((puVar3 != (undefined4 *)0x0) && ((int)(uint)*(ushort *)((int)puVar3 + 6) >> 0xc == 6))
           && (iVar4 = puVar3[2], iVar4 != 0)) &&
          (((int)(uint)*(ushort *)(iVar4 + 6) >> 0xc == 6 && (*(int **)(iVar4 + 8) != (int *)0x0))))
         && ((iVar4 = **(int **)(iVar4 + 8), iVar4 != 0 &&
             (uVar1 = *(ushort *)(iVar4 + 6), (int)(uint)uVar1 >> 0xc == 4)))) {
        DAT_80540a0c = uVar1 & 0xfff;
        if ((uVar1 & 0xfff) != 0) {
          DAT_80540a10 = iVar4 + 8;
        }
        puVar3 = FUN_802b1f64(puVar2,0x204);
        if ((puVar3 != (undefined4 *)0x0) && (*(char *)(puVar3 + 2) != '\0')) {
          uVar6 = 1;
        }
        puVar3 = FUN_802b1f64(puVar2,0x205);
        if ((puVar3 != (undefined4 *)0x0) && (*(char *)(puVar3 + 2) != '\0')) {
          uVar6 = uVar6 | 4;
        }
        puVar3 = FUN_802b1f64(puVar2,0x20d);
        if ((puVar3 != (undefined4 *)0x0) && (*(char *)(puVar3 + 2) != '\0')) {
          uVar6 = uVar6 | 2;
        }
        puVar3 = FUN_802b1f64(puVar2,0x208);
        if ((puVar3 != (undefined4 *)0x0) && (*(char *)(puVar3 + 2) != '\0')) {
          uVar6 = uVar6 | 8;
        }
        puVar3 = FUN_802b1f64(puVar2,0x209);
        if ((puVar3 != (undefined4 *)0x0) && (*(char *)(puVar3 + 2) != '\0')) {
          uVar6 = uVar6 | 0x10;
        }
        puVar3 = FUN_802b1f64(puVar2,0x20a);
        if ((puVar3 != (undefined4 *)0x0) && (*(char *)(puVar3 + 2) != '\0')) {
          uVar6 = uVar6 | 0x20;
        }
        puVar3 = FUN_802b1f64(puVar2,0x100);
        if (puVar3 == (undefined4 *)0x0) {
          DAT_805409a4 = 0;
        }
        else {
          uVar5 = *(ushort *)((int)puVar3 + 6) & 0xfff;
          if (uVar5 < 0x20) {
            FUN_80004338(0x805409a4,(uint)(puVar3 + 2),uVar5);
            (&DAT_805409a4)[uVar5] = 0;
          }
          else {
            FUN_80004338(0x805409a4,(uint)(puVar3 + 2),0x1f);
            DAT_805409c4 = 0;
          }
        }
        puVar3 = FUN_802b1f64(puVar2,0x101);
        if (puVar3 == (undefined4 *)0x0) {
          DAT_805409c4 = 0;
        }
        else {
          uVar5 = *(ushort *)((int)puVar3 + 6) & 0xfff;
          if (uVar5 < 0x20) {
            FUN_80004338(0x805409c4,(uint)(puVar3 + 2),uVar5);
            (&DAT_805409c4)[uVar5] = 0;
          }
          else {
            FUN_80004338(0x805409c4,(uint)(puVar3 + 2),0x1f);
            DAT_805409e4 = 0;
          }
        }
        puVar3 = FUN_802b1f64(puVar2,0x102);
        if (puVar3 == (undefined4 *)0x0) {
          DAT_805409e4 = 0;
        }
        else {
          uVar5 = *(ushort *)((int)puVar3 + 6) & 0xfff;
          if (uVar5 < 0x20) {
            FUN_80004338(0x805409e4,(uint)(puVar3 + 2),uVar5);
            (&DAT_805409e4)[uVar5] = 0;
          }
          else {
            FUN_80004338(0x805409e4,(uint)(puVar3 + 2),0x1f);
            _DAT_80540a04 = _DAT_80540a04 & 0xff;
          }
        }
        puVar3 = FUN_802b1f64(puVar2,0x200);
        if (puVar3 != (undefined4 *)0x0) {
          _DAT_80540a04 = *(ushort *)(puVar3 + 2);
        }
        puVar3 = FUN_802b1f64(puVar2,0x203);
        if (puVar3 != (undefined4 *)0x0) {
          DAT_80540a09 = *(undefined1 *)(puVar3 + 2);
        }
        puVar3 = FUN_802b1f64(puVar2,0x202);
        if (puVar3 != (undefined4 *)0x0) {
          DAT_80540a08 = *(undefined1 *)(puVar3 + 2);
        }
        puVar3 = FUN_802b1f64(puVar2,0x201);
        if (puVar3 != (undefined4 *)0x0) {
          DAT_80540a06 = *(undefined2 *)(puVar3 + 2);
        }
        puVar3 = FUN_802b1f64(puVar2,0x20c);
        if (puVar3 != (undefined4 *)0x0) {
          DAT_80540a0a = *(undefined2 *)(puVar3 + 2);
          uVar6 = uVar6 | 0x40;
        }
        DAT_80540a14 = puVar2;
        (*DAT_8054099c)(0,uVar6,&DAT_805409a4);
        return;
      }
      (*DAT_8054099c)(0xd,0,0);
    }
  }
  else {
    (*DAT_8054099c)(param_1,0,0);
  }
  return;
}



// ===== 802a2ccc FUN_802a2ccc =====

void FUN_802a2ccc(void)

{
  FUN_8000443c(-0x7fabf9e8,0,0x404);
  DAT_80540a19 = 0;
  return;
}



// ===== 802a2d10 FUN_802a2d10 =====

uint FUN_802a2d10(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  uint uVar1;
  
  if (DAT_80540a18 == '\0') {
    if (param_9 == 0) {
      uVar1 = 5;
    }
    else {
      uVar1 = FUN_802a3534(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      if ((uVar1 & 0xff) == 0) {
        uVar1 = 0;
        DAT_80540a18 = '\x01';
        DAT_80540958 = param_9;
      }
    }
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}



// ===== 802a2d8c FUN_802a2d8c =====

void FUN_802a2d8c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r4;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 extraout_f1;
  undefined8 uVar7;
  
  uVar6 = FUN_80255a0c();
  uVar7 = CONCAT44(0x80540000,extraout_r4);
  if (DAT_80540a18 != '\0') {
    uVar5 = 0;
    do {
      if ((DAT_80540a18 != '\0') && (uVar1 = uVar5 & 0xff, uVar1 < 0x11)) {
        iVar2 = uVar1 * 0x34;
        if ((&DAT_80540618)[iVar2] != '\0') {
          (&DAT_80540624)[iVar2] = 1;
          uVar7 = FUN_8028d290((int *)(&DAT_80540634 + iVar2));
          uVar4 = (undefined4)uVar7;
          uVar6 = extraout_f1;
          if ((&DAT_80540622)[iVar2] == '\x01') {
            (&DAT_80540624)[iVar2] = 1;
            uVar3 = FUN_802a368c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                                 ,uVar5 & 0xff,uVar4,param_11,param_12,param_13,param_14,param_15,
                                 param_16);
            uVar7 = CONCAT44(uVar3,uVar4);
          }
          (&DAT_80540618)[iVar2] = 0;
          (&DAT_80540628)[iVar2] = 0;
          (&DAT_8054062e)[uVar1 * 0x1a] = 0;
          (&DAT_8054062c)[uVar1 * 0x1a] = 0;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x10);
    FUN_802a5548(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int)((ulonglong)uVar7 >> 0x20),(int)uVar7,param_11,param_12,param_13,param_14,
                 param_15,param_16);
    DAT_80540a18 = '\0';
  }
  FUN_80255a58();
  return;
}



// ===== 802a2e70 FUN_802a2e70 =====

void FUN_802a2e70(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  undefined2 extraout_r4;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  
  uVar1 = FUN_80255a08();
  puVar5 = &DAT_80540618;
  if (DAT_80540a18 != '\0') {
    iVar4 = 0;
    do {
      iVar2 = FUN_802592d8(uVar1,(int)(puVar5 + 1),6);
      if (iVar2 == 0) break;
      iVar4 = iVar4 + 1;
      puVar5 = puVar5 + 0x34;
    } while (iVar4 < 0x10);
    if (iVar4 == 0x10) {
      pcVar3 = &DAT_80540618;
      iVar6 = 2;
      iVar2 = 0;
      do {
        iVar4 = iVar2;
        if (((((*pcVar3 == '\0') || (iVar4 = iVar2 + 1, pcVar3[0x34] == '\0')) ||
             (iVar4 = iVar2 + 2, pcVar3[0x68] == '\0')) ||
            ((iVar4 = iVar2 + 3, pcVar3[0x9c] == '\0' || (iVar4 = iVar2 + 4, pcVar3[0xd0] == '\0')))
            ) || ((iVar4 = iVar2 + 5, pcVar3[0x104] == '\0' ||
                  ((iVar4 = iVar2 + 6, pcVar3[0x138] == '\0' ||
                   (iVar4 = iVar2 + 7, pcVar3[0x16c] == '\0')))))) break;
        pcVar3 = pcVar3 + 0x1a0;
        iVar4 = iVar2 + 8;
        iVar6 = iVar6 + -1;
        iVar2 = iVar4;
      } while (iVar6 != 0);
    }
    if (iVar4 != 0x10) {
      iVar2 = iVar4 * 0x34;
      if ((&DAT_80540618)[iVar2] == '\0') {
        (&DAT_80540618)[iVar2] = 1;
        FUN_80004338((uint)(&DAT_80540619 + iVar2),uVar1,6);
        (&DAT_80540622)[iVar2] = 0;
        (&DAT_80540624)[iVar2] = 0;
      }
      *(undefined2 *)(iVar2 + -0x7fabf9e0) = extraout_r4;
      *param_3 = (char)iVar4;
    }
  }
  FUN_80255a54();
  return;
}



// ===== 802a3000 FUN_802a3000 =====

void FUN_802a3000(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 extraout_r4;
  int iVar2;
  undefined8 uVar3;
  
  uVar1 = FUN_80255a0c();
  if ((DAT_80540a18 != '\0') && (uVar1 < 0x11)) {
    iVar2 = uVar1 * 0x34;
    if ((&DAT_80540618)[iVar2] != '\0') {
      (&DAT_80540624)[iVar2] = 1;
      uVar3 = FUN_8028d290((int *)(&DAT_80540634 + iVar2));
      if ((&DAT_80540622)[iVar2] == '\x01') {
        (&DAT_80540624)[iVar2] = 1;
        FUN_802a368c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,extraout_r4
                     ,param_11,param_12,param_13,param_14,param_15,param_16);
      }
      (&DAT_80540618)[iVar2] = 0;
      (&DAT_80540628)[iVar2] = 0;
      (&DAT_8054062e)[uVar1 * 0x1a] = 0;
      (&DAT_8054062c)[uVar1 * 0x1a] = 0;
    }
  }
  FUN_80255a58();
  return;
}



// ===== 802a30c8 FUN_802a30c8 =====

undefined4
FUN_802a30c8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            ,undefined4 param_10,undefined4 param_11,uint param_12,uint param_13,uint param_14,
            uint param_15,uint param_16)

{
  undefined4 uVar1;
  int iVar2;
  
  if (DAT_80540a18 == '\0') {
    return 1;
  }
  if ((0x10 < param_9) || (iVar2 = param_9 * 0x34, (&DAT_80540618)[iVar2] == '\0')) {
    return 5;
  }
  if ((&DAT_80540622)[iVar2] == '\0') {
    (&DAT_80540624)[iVar2] = 1;
    uVar1 = FUN_802a544c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         &DAT_80540618 + iVar2,iVar2,param_12,param_13,param_14,param_15,param_16);
    return uVar1;
  }
  return 10;
}



// ===== 802a312c FUN_802a312c =====

void FUN_802a312c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,uint param_12,int param_13,
                 ushort *param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined8 extraout_f1;
  undefined8 uVar8;
  ulonglong uVar9;
  undefined4 in_stack_ffffffd8;
  
  uVar9 = FUN_80255a00();
  iVar1 = (int)(uVar9 >> 0x20);
  puVar6 = &DAT_80540618;
  iVar7 = 0;
  uVar2 = param_11;
  uVar3 = param_12;
  iVar4 = param_13;
  puVar5 = param_14;
  uVar8 = extraout_f1;
  if (DAT_80540a18 == '\0') {
    if (DAT_80540a19 != '\0') {
      uVar8 = FUN_8028cc54(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           0x1e0000,s_HID_ERR_NOT_REGISTERED_803950b0,param_11,param_12,param_13,
                           param_14,&DAT_80540618,param_16,in_stack_ffffffd8);
    }
    iVar7 = 1;
  }
  if ((0x10ffffffff < uVar9) || ((&DAT_80540618)[iVar1 * 0x34] == '\0')) {
    if (DAT_80540a19 != '\0') {
      uVar8 = FUN_8028cc54(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0000,
                           s_HID_ERR_INVALID_PARAM_803950c8,uVar2,uVar3,iVar4,puVar5,puVar6,param_16
                           ,in_stack_ffffffd8);
    }
    iVar7 = 5;
  }
  if ((&DAT_80540622)[iVar1 * 0x34] != '\x01') {
    if (DAT_80540a19 != '\0') {
      uVar8 = FUN_8028cc6c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0000,
                           s_HID_ERR_NO_CONNECTION_dev_handle_803950e0,iVar1,uVar3,iVar4,puVar5,
                           puVar6,param_16,in_stack_ffffffd8);
    }
    iVar7 = 4;
  }
  if (iVar7 == 0) {
    FUN_802a51b0(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,(int)uVar9,
                 param_11,param_12,param_13,param_14,(uint)puVar6,param_16);
  }
  else if (param_14 != (ushort *)0x0) {
    FUN_8028a35c((int)param_14);
  }
  FUN_80255a4c();
  return;
}



// ===== 802a326c FUN_802a326c =====

void FUN_802a326c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 extraout_r4;
  int iVar2;
  undefined8 uVar3;
  
  uVar1 = FUN_80255a0c();
  if (((DAT_80540a18 != '\0') && (uVar1 < 0x11)) &&
     (iVar2 = uVar1 * 0x34, (&DAT_80540618)[iVar2] != '\0')) {
    (&DAT_80540624)[iVar2] = 1;
    uVar3 = FUN_8028d290((int *)(&DAT_80540634 + iVar2));
    if ((&DAT_80540622)[iVar2] == '\x01') {
      (&DAT_80540624)[iVar2] = 1;
      FUN_802a368c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,extraout_r4,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
  }
  FUN_80255a58();
  return;
}



// ===== 802a330c FUN_802a330c =====

undefined4
FUN_802a330c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 param_9,undefined4 param_10)

{
  char cVar2;
  undefined4 uVar1;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 in_r10;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  undefined8 extraout_f1_04;
  undefined4 in_stack_ffffffe8;
  
  uVar3 = 0x20;
  uVar4 = 0x11;
  uVar5 = 6;
  uVar6 = 1;
  uVar1 = param_10;
  cVar2 = FUN_8029a7c8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,param_9,
                       0x20,param_10,(undefined *)0x11,(undefined *)0x6,(undefined *)0x1);
  if (cVar2 == '\0') {
    if (DAT_80540a19 != '\0') {
      FUN_8028cc54(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0000,
                   s_Security_Registration_1_failed_80395104,uVar3,uVar1,uVar4,uVar5,uVar6,in_r10,
                   in_stack_ffffffe8);
    }
    uVar1 = 3;
  }
  else {
    uVar1 = 0x20;
    uVar3 = 0x11;
    uVar4 = 6;
    uVar5 = 1;
    cVar2 = FUN_8029a7c8(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,
                         param_9,0x20,param_10,(undefined *)0x11,(undefined *)0x6,(undefined *)0x1);
    if (cVar2 == '\0') {
      if (DAT_80540a19 != '\0') {
        FUN_8028cc54(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0000
                     ,s_Security_Registration_2_failed_80395124,uVar1,param_10,uVar3,uVar4,uVar5,
                     in_r10,in_stack_ffffffe8);
      }
      uVar1 = 3;
    }
    else {
      uVar1 = 0x21;
      uVar3 = 0;
      uVar4 = 0x11;
      uVar5 = 6;
      uVar6 = 2;
      cVar2 = FUN_8029a7c8(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                           param_9,0x21,0,(undefined *)0x11,(undefined *)0x6,(undefined *)0x2);
      if (cVar2 == '\0') {
        if (DAT_80540a19 != '\0') {
          FUN_8028cc54(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       0x1e0000,s_Security_Registration_3_failed_80395144,uVar1,uVar3,uVar4,uVar5,
                       uVar6,in_r10,in_stack_ffffffe8);
        }
        uVar1 = 3;
      }
      else {
        uVar1 = 0x21;
        uVar3 = 0;
        uVar4 = 0x11;
        uVar5 = 6;
        uVar6 = 2;
        cVar2 = FUN_8029a7c8(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             1,param_9,0x21,0,(undefined *)0x11,(undefined *)0x6,(undefined *)0x2);
        if (cVar2 == '\0') {
          if (DAT_80540a19 != '\0') {
            FUN_8028cc54(extraout_f1_02,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         0x1e0000,s_Security_Registration_4_failed_80395164,uVar1,uVar3,uVar4,uVar5,
                         uVar6,in_r10,in_stack_ffffffe8);
          }
          uVar1 = 3;
        }
        else {
          uVar1 = 0x22;
          uVar3 = 0;
          uVar4 = 0x13;
          uVar5 = 6;
          uVar6 = 0;
          cVar2 = FUN_8029a7c8(extraout_f1_02,param_2,param_3,param_4,param_5,param_6,param_7,
                               param_8,1,param_9,0x22,0,(undefined *)0x13,(undefined *)0x6,
                               (undefined *)0x0);
          if (cVar2 == '\0') {
            if (DAT_80540a19 != '\0') {
              FUN_8028cc54(extraout_f1_03,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           0x1e0000,s_Security_Registration_5_failed_80395184,uVar1,uVar3,uVar4,
                           uVar5,uVar6,in_r10,in_stack_ffffffe8);
            }
            uVar1 = 3;
          }
          else {
            uVar1 = 0x22;
            uVar3 = 0;
            uVar4 = 0x13;
            uVar5 = 6;
            uVar6 = 0;
            cVar2 = FUN_8029a7c8(extraout_f1_03,param_2,param_3,param_4,param_5,param_6,param_7,
                                 param_8,0,param_9,0x22,0,(undefined *)0x13,(undefined *)0x6,
                                 (undefined *)0x0);
            if (cVar2 == '\0') {
              if (DAT_80540a19 != '\0') {
                FUN_8028cc54(extraout_f1_04,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             0x1e0000,s_Security_Registration_6_failed_803951a4,uVar1,uVar3,uVar4,
                             uVar5,uVar6,in_r10,in_stack_ffffffe8);
              }
              uVar1 = 3;
            }
            else {
              uVar1 = 0;
            }
          }
        }
      }
    }
  }
  return uVar1;
}



// ===== 802a3534 FUN_802a3534 =====

undefined4
FUN_802a3534(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  undefined **ppuVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 unaff_r30;
  undefined8 uVar5;
  
  uVar4 = 1;
  uVar3 = 0x280;
  DAT_8054095e = 1;
  DAT_80540960 = 0x280;
  DAT_8054097c = 1;
  DAT_8054097e = 0xffff;
  uVar1 = FUN_802a5574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x11,
                       &PTR_FUN_80348458,0x280,1,in_r7,in_r8,in_r9,in_r10);
  if ((uVar1 & 0xff) == 0) {
    if (DAT_80540a19 != '\0') {
      FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0000,
                   s_HID_Control_Registration_failed_803951c8,uVar3,uVar4,in_r7,in_r8,in_r9,in_r10,
                   unaff_r30);
    }
    uVar3 = 0xe;
  }
  else {
    ppuVar2 = &PTR_FUN_80348458;
    uVar1 = FUN_802a5574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x13,
                         &PTR_FUN_80348458,uVar3,uVar4,in_r7,in_r8,in_r9,in_r10);
    if ((uVar1 & 0xff) == 0) {
      uVar5 = FUN_802a5710(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x11,
                           ppuVar2,uVar3,uVar4,in_r7,in_r8,in_r9,in_r10);
      if (DAT_80540a19 != '\0') {
        FUN_8028cc54(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0000,
                     s_HID_Interrupt_Registration_faile_803951e8,uVar3,uVar4,in_r7,in_r8,in_r9,
                     in_r10,unaff_r30);
      }
      uVar3 = 0xe;
    }
    else {
      uVar3 = 0;
      DAT_80540618 = 0;
      DAT_80540628 = 0;
      DAT_8054064c = 0;
      DAT_8054065c = 0;
      DAT_80540680 = 0;
      DAT_80540690 = 0;
      DAT_805406b4 = 0;
      DAT_805406c4 = 0;
      DAT_805406e8 = 0;
      DAT_805406f8 = 0;
      DAT_8054071c = 0;
      DAT_8054072c = 0;
      DAT_80540750 = 0;
      DAT_80540760 = 0;
      DAT_80540784 = 0;
      DAT_80540794 = 0;
      DAT_805407b8 = 0;
      DAT_805407c8 = 0;
      DAT_805407ec = 0;
      DAT_805407fc = 0;
      DAT_80540820 = 0;
      DAT_80540830 = 0;
      DAT_80540854 = 0;
      DAT_80540864 = 0;
      DAT_80540888 = 0;
      DAT_80540898 = 0;
      DAT_805408bc = 0;
      DAT_805408cc = 0;
      DAT_805408f0 = 0;
      DAT_80540900 = 0;
      DAT_80540924 = 0;
      DAT_80540934 = 0;
    }
  }
  return uVar3;
}



// ===== 802a368c FUN_802a368c =====

undefined4
FUN_802a368c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            uint param_14,uint param_15,undefined4 param_16)

{
  undefined1 *puVar1;
  undefined1 *extraout_r4;
  undefined4 in_stack_fffffff8;
  
  puVar1 = &DAT_80540618;
  if (3 < DAT_80540a19) {
    param_1 = FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0003,
                           s_HID___disconnect_8039520c,param_11,param_12,param_13,param_14,param_15,
                           param_16,in_stack_fffffff8);
    puVar1 = extraout_r4;
  }
  if (((&DAT_8054062c)[param_9 * 0x1a] == 0) && ((&DAT_8054062e)[param_9 * 0x1a] == 0)) {
    (&DAT_80540628)[param_9 * 0x34] = 0;
  }
  else {
    (&DAT_80540628)[param_9 * 0x34] = 5;
    if ((ushort)(&DAT_8054062e)[param_9 * 0x1a] != 0) {
      FUN_802a5cec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (uint)(ushort)(&DAT_8054062e)[param_9 * 0x1a],puVar1,param_11,param_12,param_13,
                   param_14,param_15,param_16);
    }
    if ((ushort)(&DAT_8054062c)[param_9 * 0x1a] != 0) {
      FUN_802a5cec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (uint)(ushort)(&DAT_8054062c)[param_9 * 0x1a],puVar1,param_11,param_12,param_13,
                   param_14,param_15,param_16);
    }
  }
  return 0;
}



// ===== 802a3730 FUN_802a3730 =====

void FUN_802a3730(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,int param_10,int param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,uint param_16)

{
  int iVar1;
  int iVar2;
  int extraout_r4;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 unaff_r30;
  undefined8 uVar7;
  
  iVar1 = (param_10 + 0x7fabf9e8) / 0x34 + (param_10 + 0x7fabf9e8 >> 0x1f);
  uVar3 = iVar1 - (iVar1 >> 0x1f) & 0xff;
  if ((param_11 == 0) && (*(char *)(param_10 + 0x10) == '\x06')) {
    *(undefined2 *)(param_10 + 0x1a) = 0;
    uVar3 = (uint)*(ushort *)(param_10 + 0x14);
    uVar4 = 0;
    *(undefined1 *)(param_10 + 0x10) = 2;
    uVar6 = 0;
    uVar7 = FUN_802a59d4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_10 + 1,(uint)*(byte *)(param_10 + 0x12),uVar3,0,0,param_14,param_15,
                         param_16);
    FUN_802a5b64(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (uint)*(ushort *)(param_10 + 0x14),(ushort *)&DAT_8054095c,uVar3,uVar4,uVar6,
                 param_14,param_15,param_16);
  }
  else if (param_11 != 0) {
    *(undefined2 *)(param_10 + 0x1a) = 0xf;
    iVar2 = uVar3 * 0x34;
    iVar1 = iVar2;
    uVar5 = uVar3;
    if (3 < DAT_80540a19) {
      param_1 = FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             0x1e0003,s_HID___disconnect_8039520c,param_11,uVar3,param_13,param_14,
                             param_15,param_16,unaff_r30);
      iVar1 = extraout_r4;
    }
    if (((&DAT_8054062c)[uVar3 * 0x1a] == 0) && ((&DAT_8054062e)[uVar3 * 0x1a] == 0)) {
      (&DAT_80540628)[iVar2] = 0;
    }
    else {
      (&DAT_80540628)[iVar2] = 5;
      if ((ushort)(&DAT_8054062e)[uVar3 * 0x1a] != 0) {
        FUN_802a5cec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (uint)(ushort)(&DAT_8054062e)[uVar3 * 0x1a],iVar1,param_11,uVar5,param_13,
                     param_14,param_15,param_16);
      }
      if ((ushort)(&DAT_8054062c)[uVar3 * 0x1a] != 0) {
        FUN_802a5cec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (uint)(ushort)(&DAT_8054062c)[uVar3 * 0x1a],iVar1,param_11,uVar5,param_13,
                     param_14,param_15,param_16);
      }
    }
  }
  return;
}



// ===== 802a3860 FUN_802a3860 =====

void FUN_802a3860(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,uint param_12,
                 undefined4 param_13,uint param_14,uint param_15,uint param_16)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  int iVar10;
  char *pcVar11;
  undefined8 extraout_f1;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 in_stack_ffffffd8;
  
  uVar13 = FUN_80255a00();
  iVar2 = (int)((ulonglong)uVar13 >> 0x20);
  uVar4 = (uint)uVar13;
  puVar8 = &DAT_80540618;
  bVar1 = true;
  iVar5 = param_11;
  uVar6 = param_12;
  uVar12 = extraout_f1;
  if (3 < DAT_80540a19) {
    uVar6 = uVar4;
    uVar12 = FUN_8028cc84(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          0x1e0003,s_HID___Rcvd_L2CAP_conn_ind__PSM__0_80395220,param_11,uVar4,
                          &DAT_80540618,param_14,param_15,param_16,in_stack_ffffffd8);
  }
  iVar10 = 0;
  pcVar11 = &DAT_80540618;
  do {
    if (*pcVar11 != '\0') {
      iVar5 = 6;
      iVar3 = FUN_802592d8(iVar2,(int)(pcVar11 + 1),6);
      if (iVar3 == 0) break;
    }
    iVar10 = iVar10 + 1;
    pcVar11 = pcVar11 + 0x34;
  } while (iVar10 < 0x10);
  if (iVar10 == 0x10) {
    FUN_802a59d4(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,param_12,uVar4
                 ,3,0,param_14,param_15,param_16);
  }
  else {
    iVar3 = iVar10 * 0x34;
    if (param_11 == 0x13) {
      if ((&DAT_8054062c)[iVar10 * 0x1a] == 0) {
        if (1 < DAT_80540a19) {
          uVar12 = FUN_8028cc54(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                0x1e0001,s_HID___Rcvd_INTR_L2CAP_conn_ind__b_80395254,iVar5,uVar6,
                                puVar8,param_14,param_15,param_16,in_stack_ffffffd8);
        }
        bVar1 = false;
      }
      if ((byte)(&DAT_80540628)[iVar3] != 2) {
        if (1 < DAT_80540a19) {
          uVar12 = FUN_8028cc6c(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                0x1e0001,s_HID___Rcvd_INTR_L2CAP_conn_ind__w_80395288,
                                (uint)(byte)(&DAT_80540628)[iVar3],uVar6,puVar8,param_14,param_15,
                                param_16,in_stack_ffffffd8);
        }
        bVar1 = false;
      }
    }
    else if ((byte)(&DAT_80540628)[iVar3] != 0) {
      if (1 < DAT_80540a19) {
        uVar12 = FUN_8028cc6c(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              0x1e0001,s_HID___Rcvd_CTL_L2CAP_conn_ind__w_803952b8,
                              (uint)(byte)(&DAT_80540628)[iVar3],uVar6,puVar8,param_14,param_15,
                              param_16,in_stack_ffffffd8);
      }
      bVar1 = false;
    }
    if (bVar1) {
      if (param_11 == 0x11) {
        (&DAT_80540629)[iVar3] = 0;
        (&DAT_8054062c)[iVar10 * 0x1a] = (short)uVar13;
        *(char *)(iVar3 + -0x7fabf9d6) = (char)param_12;
        *(undefined2 *)(&DAT_80540632 + iVar3) = 0x100;
        (&DAT_80540628)[iVar3] = 6;
        FUN_8029b4c0(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     &DAT_80540619 + iVar3,0x11,0,6,2 - (*(ushort *)(iVar3 + -0x7fabf9e0) >> 0xf),
                     FUN_802a3730,(int)(&DAT_80540618 + iVar3),param_16);
      }
      else {
        (&DAT_80540628)[iVar3] = 3;
        uVar7 = 0;
        (&DAT_8054062e)[iVar10 * 0x1a] = (short)uVar13;
        uVar9 = 0;
        uVar6 = uVar4;
        uVar12 = FUN_802a59d4(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,
                              param_12,uVar4,0,0,param_14,param_15,param_16);
        FUN_802a5b64(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar4,
                     (ushort *)&DAT_8054095c,uVar6,uVar7,uVar9,param_14,param_15,param_16);
        if (3 < DAT_80540a19) {
          FUN_8028cc84(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0003,
                       s_HID___Rcvd_L2CAP_conn_ind__sent_c_803952e8,param_11,uVar4,uVar9,param_14,
                       param_15,param_16,in_stack_ffffffd8);
        }
      }
    }
    else {
      FUN_802a59d4(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,param_12,
                   uVar4,4,0,param_14,param_15,param_16);
    }
  }
  FUN_80255a4c();
  return;
}



// ===== 802a3ab8 FUN_802a3ab8 =====

void FUN_802a3ab8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,uint param_12,uint param_13,
                 uint param_14,uint param_15,uint param_16)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  undefined4 uVar5;
  undefined4 in_stack_ffffffe8;
  
  uVar1 = *(uint *)(param_9 + 0x10) & 0xff;
  uVar2 = uVar1 * 0x34;
  if ((&DAT_80540628)[uVar2] == '\0') {
    uVar5 = 0;
    (&DAT_8054062c)[uVar1 * 0x1a] = 0;
    (&DAT_8054062e)[uVar1 * 0x1a] = 0;
    *(undefined2 *)(&DAT_80540632 + uVar2) = 0x100;
    (&DAT_80540629)[uVar2] = 1;
    sVar4 = FUN_802a57a0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x11,
                         &DAT_80540619 + uVar2,0,param_12,param_13,param_14,param_15,param_16);
    (&DAT_8054062c)[uVar1 * 0x1a] = sVar4;
    if (sVar4 == 0) {
      if (1 < DAT_80540a19) {
        FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0001,
                     s_HID___Originate_failed_8039532c,uVar5,param_12,param_13,param_14,param_15,
                     param_16,in_stack_ffffffe8);
      }
      (*DAT_80540958)(uVar2 / 0xa90,1,0xe,0);
    }
    else {
      (&DAT_80540628)[uVar2] = 1;
    }
  }
  iVar3 = *(int *)(param_9 + 0x10) * 0x34;
  (&DAT_80540624)[iVar3] = (&DAT_80540624)[iVar3] + '\x01';
  (*DAT_80540958)(*(uint *)(param_9 + 0x10) & 0xff,2,
                  (&DAT_80540624)[*(uint *)(param_9 + 0x10) * 0x34],0);
  return;
}



// ===== 802a3c04 FUN_802a3c04 =====

void FUN_802a3c04(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,undefined4 param_12,
                 uint param_13,uint param_14,uint param_15,uint param_16)

{
  int iVar1;
  int iVar2;
  short sVar3;
  int extraout_r4;
  byte *pbVar4;
  byte *extraout_r4_00;
  byte *extraout_r4_01;
  int iVar5;
  int extraout_r4_02;
  undefined1 *puVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined4 in_stack_ffffffe8;
  
  uVar8 = FUN_80255a08();
  puVar6 = &DAT_80540618;
  iVar1 = (extraout_r4 + 0x7fabf9e8) / 0x34 + (extraout_r4 + 0x7fabf9e8 >> 0x1f);
  uVar7 = iVar1 - (iVar1 >> 0x1f) & 0xff;
  iVar1 = param_11;
  if ((param_11 == 0) && (*(char *)(extraout_r4 + 0x10) == '\x06')) {
    if (3 < DAT_80540a19) {
      uVar8 = FUN_8028cc54(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0003,
                           s_HID___Originator_security_pass__80395348,0,&DAT_80540618,param_13,
                           param_14,param_15,param_16,in_stack_ffffffe8);
    }
    iVar2 = uVar7 * 0x34;
    *(undefined2 *)(extraout_r4 + 0x1a) = 0;
    pbVar4 = &DAT_80540619 + iVar2;
    sVar3 = FUN_802a57a0(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x13,pbVar4,
                         iVar1,(uint)puVar6,param_13,param_14,param_15,param_16);
    *(short *)(extraout_r4 + 0x16) = sVar3;
    if (sVar3 == 0) {
      if (1 < DAT_80540a19) {
        uVar8 = FUN_8028cc54(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0001,
                             s_HID___INTR_Originate_failed_80395368,iVar1,puVar6,param_13,param_14,
                             param_15,param_16,in_stack_ffffffe8);
        pbVar4 = extraout_r4_00;
      }
      if (3 < DAT_80540a19) {
        uVar8 = FUN_8028cc54(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0003,
                             s_HID___disconnect_8039520c,iVar1,puVar6,param_13,param_14,param_15,
                             param_16,in_stack_ffffffe8);
        pbVar4 = extraout_r4_01;
      }
      if (((&DAT_8054062c)[uVar7 * 0x1a] == 0) && ((&DAT_8054062e)[uVar7 * 0x1a] == 0)) {
        (&DAT_80540628)[iVar2] = 0;
      }
      else {
        (&DAT_80540628)[iVar2] = 5;
        if ((ushort)(&DAT_8054062e)[uVar7 * 0x1a] != 0) {
          FUN_802a5cec(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (uint)(ushort)(&DAT_8054062e)[uVar7 * 0x1a],pbVar4,iVar1,puVar6,param_13,
                       param_14,param_15,param_16);
        }
        if ((ushort)(&DAT_8054062c)[uVar7 * 0x1a] != 0) {
          FUN_802a5cec(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (uint)(ushort)(&DAT_8054062c)[uVar7 * 0x1a],pbVar4,iVar1,puVar6,param_13,
                       param_14,param_15,param_16);
        }
      }
      (*DAT_80540958)(uVar7,1,0x200,0);
      goto LAB_802a3e00;
    }
    *(undefined1 *)(extraout_r4 + 0x10) = 2;
  }
  if ((param_11 != 0) && (*(char *)(extraout_r4 + 0x10) == '\x06')) {
    *(undefined2 *)(extraout_r4 + 0x1a) = 0xf;
    iVar5 = uVar7 * 0x34;
    iVar2 = iVar5;
    if (3 < DAT_80540a19) {
      uVar8 = FUN_8028cc54(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0003,
                           s_HID___disconnect_8039520c,iVar1,puVar6,param_13,param_14,param_15,
                           param_16,in_stack_ffffffe8);
      iVar2 = extraout_r4_02;
    }
    if (((&DAT_8054062c)[uVar7 * 0x1a] == 0) && ((&DAT_8054062e)[uVar7 * 0x1a] == 0)) {
      (&DAT_80540628)[iVar5] = 0;
    }
    else {
      (&DAT_80540628)[iVar5] = 5;
      if ((ushort)(&DAT_8054062e)[uVar7 * 0x1a] != 0) {
        FUN_802a5cec(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (uint)(ushort)(&DAT_8054062e)[uVar7 * 0x1a],iVar2,iVar1,puVar6,param_13,
                     param_14,param_15,param_16);
      }
      if ((ushort)(&DAT_8054062c)[uVar7 * 0x1a] != 0) {
        FUN_802a5cec(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (uint)(ushort)(&DAT_8054062c)[uVar7 * 0x1a],iVar2,iVar1,puVar6,param_13,
                     param_14,param_15,param_16);
      }
    }
  }
LAB_802a3e00:
  FUN_80255a54();
  return;
}



// ===== 802a3e18 FUN_802a3e18 =====

void FUN_802a3e18(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined1 *param_9,uint param_10)

{
  uint uVar1;
  int iVar2;
  int extraout_r4;
  char *pcVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  code *in_r8;
  undefined1 *puVar6;
  undefined4 in_r10;
  byte bVar7;
  byte bVar8;
  int iVar9;
  undefined4 in_stack_ffffffe8;
  
  pcVar3 = (char *)0x0;
  puVar4 = &DAT_80540618;
  puVar6 = (undefined1 *)0x0;
  iVar9 = 4;
  bVar7 = 0;
  while( true ) {
    uVar1 = (uint)bVar7;
    iVar2 = uVar1 * 0x34;
    puVar5 = &DAT_80540618 + iVar2;
    if ((((&DAT_80540618)[iVar2] != '\0') && ((&DAT_80540628)[iVar2] != '\0')) &&
       ((bVar8 = bVar7, param_9 == (undefined1 *)(uint)(ushort)(&DAT_8054062c)[uVar1 * 0x1a] ||
        (param_9 == (undefined1 *)(uint)(ushort)(&DAT_8054062e)[uVar1 * 0x1a])))) break;
    bVar8 = bVar7 + 1;
    uVar1 = (uint)bVar8;
    iVar2 = uVar1 * 0x34;
    puVar5 = &DAT_80540618 + iVar2;
    if ((((&DAT_80540618)[iVar2] != '\0') && ((&DAT_80540628)[iVar2] != '\0')) &&
       ((param_9 == (undefined1 *)(uint)(ushort)(&DAT_8054062c)[uVar1 * 0x1a] ||
        (param_9 == (undefined1 *)(uint)(ushort)(&DAT_8054062e)[uVar1 * 0x1a])))) break;
    bVar8 = bVar7 + 2;
    uVar1 = (uint)bVar8;
    iVar2 = uVar1 * 0x34;
    puVar5 = &DAT_80540618 + iVar2;
    if ((((&DAT_80540618)[iVar2] != '\0') && ((&DAT_80540628)[iVar2] != '\0')) &&
       ((param_9 == (undefined1 *)(uint)(ushort)(&DAT_8054062c)[uVar1 * 0x1a] ||
        (param_9 == (undefined1 *)(uint)(ushort)(&DAT_8054062e)[uVar1 * 0x1a])))) break;
    bVar8 = bVar7 + 3;
    uVar1 = (uint)bVar8;
    iVar2 = uVar1 * 0x34;
    puVar5 = &DAT_80540618 + iVar2;
    if ((((&DAT_80540618)[iVar2] != '\0') && ((&DAT_80540628)[iVar2] != '\0')) &&
       ((param_9 == (undefined1 *)(uint)(ushort)(&DAT_8054062c)[uVar1 * 0x1a] ||
        (param_9 == (undefined1 *)(uint)(ushort)(&DAT_8054062e)[uVar1 * 0x1a])))) break;
    bVar8 = bVar7 + 4;
    iVar9 = iVar9 + -1;
    bVar7 = bVar8;
    if (iVar9 == 0) break;
  }
  if (bVar8 != 0x10) {
    iVar9 = (uint)bVar8 * 0x34;
    puVar6 = &DAT_80540618 + iVar9;
    pcVar3 = &DAT_80540628 + iVar9;
  }
  if ((((pcVar3 == (char *)0x0) || ((pcVar3[1] & 1U) == 0)) ||
      ((puVar4 = (undefined1 *)(uint)*(ushort *)(pcVar3 + 4), param_9 == puVar4 &&
       (*pcVar3 != '\x01')))) ||
     ((param_9 == (undefined1 *)(uint)*(ushort *)(pcVar3 + 6) && (*pcVar3 != '\x02')))) {
    if (1 < DAT_80540a19) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0001,
                   s_HID___Rcvd_unexpected_conn_cnf__C_80395384,param_9,puVar4,puVar5,in_r8,puVar6,
                   in_r10,in_stack_ffffffe8);
    }
  }
  else if (param_10 == 0) {
    if (param_9 == puVar4) {
      *pcVar3 = '\x06';
      in_r8 = FUN_802a3c04;
      pcVar3[10] = '\x01';
      pcVar3[0xb] = '\0';
      pcVar3 = (char *)0x1;
      puVar4 = (undefined1 *)0x6;
      puVar5 = (undefined1 *)(2 - (uint)(*(ushort *)(puVar6 + 8) >> 0xf));
      param_1 = FUN_8029b4c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             puVar6 + 1,0x11,1,6,(uint)puVar5,FUN_802a3c04,(int)puVar6,in_r10);
    }
    else {
      *pcVar3 = '\x03';
    }
    FUN_802a5b64(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)param_9,
                 (ushort *)&DAT_8054095c,pcVar3,puVar4,puVar5,(uint)in_r8,(uint)puVar6,in_r10);
    if (3 < DAT_80540a19) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0003,
                   s_HID___got_CTRL_conn_cnf__sent_cf_803953b0,param_9,puVar4,puVar5,in_r8,puVar6,
                   in_r10,in_stack_ffffffe8);
    }
  }
  else {
    if (param_9 == puVar4) {
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
    }
    else {
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
    }
    uVar1 = (uint)bVar8;
    iVar2 = uVar1 * 0x34;
    iVar9 = iVar2;
    if (3 < DAT_80540a19) {
      param_1 = FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             0x1e0003,s_HID___disconnect_8039520c,pcVar3,puVar4,puVar5,in_r8,puVar6,
                             in_r10,in_stack_ffffffe8);
      iVar9 = extraout_r4;
    }
    if (((&DAT_8054062c)[uVar1 * 0x1a] == 0) && ((&DAT_8054062e)[uVar1 * 0x1a] == 0)) {
      (&DAT_80540628)[iVar2] = 0;
    }
    else {
      (&DAT_80540628)[iVar2] = 5;
      if ((ushort)(&DAT_8054062e)[uVar1 * 0x1a] != 0) {
        FUN_802a5cec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (uint)(ushort)(&DAT_8054062e)[uVar1 * 0x1a],iVar9,pcVar3,puVar4,puVar5,
                     (uint)in_r8,(uint)puVar6,in_r10);
      }
      if ((ushort)(&DAT_8054062c)[uVar1 * 0x1a] != 0) {
        FUN_802a5cec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (uint)(ushort)(&DAT_8054062c)[uVar1 * 0x1a],iVar9,pcVar3,puVar4,puVar5,
                     (uint)in_r8,(uint)puVar6,in_r10);
      }
    }
    (*DAT_80540958)(bVar8,1,param_10 | 0x100,0);
  }
  return;
}



// ===== 802a4160 FUN_802a4160 =====

void FUN_802a4160(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined1 *param_9,ushort *param_10,undefined4 param_11,uint param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  uint uVar1;
  undefined1 *puVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 in_stack_ffffffe8;
  
  puVar2 = &DAT_80540618;
  uVar4 = 0;
  pcVar3 = (char *)0x0;
  iVar6 = 4;
  while (((uVar1 = uVar4 & 0xff, (&DAT_80540618)[uVar1 * 0x34] == '\0' ||
          ((&DAT_80540628)[uVar1 * 0x34] == '\0')) ||
         ((uVar5 = uVar4, param_9 != (undefined1 *)(uint)(ushort)(&DAT_8054062c)[uVar1 * 0x1a] &&
          (param_9 != (undefined1 *)(uint)(ushort)(&DAT_8054062e)[uVar1 * 0x1a]))))) {
    uVar5 = uVar4 + 1;
    uVar1 = uVar5 & 0xff;
    if ((((&DAT_80540618)[uVar1 * 0x34] != '\0') && ((&DAT_80540628)[uVar1 * 0x34] != '\0')) &&
       ((param_9 == (undefined1 *)(uint)(ushort)(&DAT_8054062c)[uVar1 * 0x1a] ||
        (param_9 == (undefined1 *)(uint)(ushort)(&DAT_8054062e)[uVar1 * 0x1a])))) break;
    uVar5 = uVar4 + 2;
    uVar1 = uVar5 & 0xff;
    if ((((&DAT_80540618)[uVar1 * 0x34] != '\0') && ((&DAT_80540628)[uVar1 * 0x34] != '\0')) &&
       ((param_9 == (undefined1 *)(uint)(ushort)(&DAT_8054062c)[uVar1 * 0x1a] ||
        (param_9 == (undefined1 *)(uint)(ushort)(&DAT_8054062e)[uVar1 * 0x1a])))) break;
    uVar5 = uVar4 + 3;
    uVar1 = uVar5 & 0xff;
    if ((((&DAT_80540618)[uVar1 * 0x34] != '\0') && ((&DAT_80540628)[uVar1 * 0x34] != '\0')) &&
       ((param_9 == (undefined1 *)(uint)(ushort)(&DAT_8054062c)[uVar1 * 0x1a] ||
        (param_9 == (undefined1 *)(uint)(ushort)(&DAT_8054062e)[uVar1 * 0x1a])))) break;
    uVar4 = uVar4 + 4;
    iVar6 = iVar6 + -1;
    uVar5 = uVar4;
    if (iVar6 == 0) break;
  }
  if ((uVar5 & 0xff) != 0x10) {
    pcVar3 = &DAT_80540628 + (uVar5 & 0xff) * 0x34;
  }
  if (pcVar3 == (char *)0x0) {
    if (1 < DAT_80540a19) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0001,
                   s_HID___Rcvd_L2CAP_cfg_ind__unknow_803953e4,param_9,param_12,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
  }
  else {
    if (3 < DAT_80540a19) {
      puVar2 = param_9;
      param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             0x1e0003,s_HID___Rcvd_cfg_ind__sent_cfg_cfm_80395410,param_9,param_12,
                             param_13,param_14,param_15,param_16,in_stack_ffffffe8);
    }
    if ((*(char *)(param_10 + 1) == '\0') || (0x280 < param_10[2])) {
      pcVar3[8] = '\x02';
      pcVar3[9] = -0x80;
    }
    else {
      *(ushort *)(pcVar3 + 8) = param_10[2];
    }
    *(undefined1 *)(param_10 + 0x10) = 0;
    *(undefined1 *)(param_10 + 1) = 0;
    *param_10 = 0;
    FUN_802a5c1c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)param_9,
                 param_10,puVar2,param_12,param_13,param_14,param_15,param_16);
    if (param_9 == (undefined1 *)(uint)*(ushort *)(pcVar3 + 4)) {
      pcVar3[1] = pcVar3[1] | 2;
    }
    else {
      pcVar3[1] = pcVar3[1] | 8;
    }
    if (((pcVar3[1] & 0x1eU) == 0x1e) && (*pcVar3 == '\x03')) {
      *pcVar3 = '\x04';
      (&DAT_80540622)[(uVar5 & 0xff) * 0x34] = 1;
      (*DAT_80540958)(uVar5 & 0xff,0,0,0);
    }
  }
  return;
}



// ===== 802a4408 FUN_802a4408 =====

void FUN_802a4408(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  undefined1 *puVar2;
  ushort *puVar3;
  int iVar4;
  int extraout_r4;
  undefined1 *puVar5;
  uint in_r6;
  undefined4 in_r7;
  uint in_r8;
  uint in_r9;
  undefined4 in_r10;
  char *pcVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  undefined8 extraout_f1;
  undefined8 uVar10;
  undefined4 in_stack_ffffffe8;
  
  uVar10 = FUN_80255a0c();
  puVar2 = (undefined1 *)((ulonglong)uVar10 >> 0x20);
  puVar3 = (ushort *)uVar10;
  puVar5 = &DAT_80540618;
  pcVar6 = (char *)0x0;
  uVar10 = extraout_f1;
  if (3 < DAT_80540a19) {
    in_r6 = (uint)*puVar3;
    puVar5 = puVar2;
    uVar10 = FUN_8028cc84(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          0x1e0003,s_HID___Rcvd_cfg_cfm__CID__0x_x_Re_8039543c,puVar2,in_r6,in_r7,
                          in_r8,in_r9,in_r10,in_stack_ffffffe8);
  }
  iVar9 = 4;
  bVar7 = 0;
  while (((uVar1 = (uint)bVar7, (&DAT_80540618)[uVar1 * 0x34] == '\0' ||
          ((&DAT_80540628)[uVar1 * 0x34] == '\0')) ||
         ((bVar8 = bVar7, puVar2 != (undefined1 *)(uint)(ushort)(&DAT_8054062c)[uVar1 * 0x1a] &&
          (puVar2 != (undefined1 *)(uint)(ushort)(&DAT_8054062e)[uVar1 * 0x1a]))))) {
    bVar8 = bVar7 + 1;
    uVar1 = (uint)bVar8;
    if ((((&DAT_80540618)[uVar1 * 0x34] != '\0') && ((&DAT_80540628)[uVar1 * 0x34] != '\0')) &&
       ((puVar2 == (undefined1 *)(uint)(ushort)(&DAT_8054062c)[uVar1 * 0x1a] ||
        (puVar2 == (undefined1 *)(uint)(ushort)(&DAT_8054062e)[uVar1 * 0x1a])))) break;
    bVar8 = bVar7 + 2;
    uVar1 = (uint)bVar8;
    if ((((&DAT_80540618)[uVar1 * 0x34] != '\0') && ((&DAT_80540628)[uVar1 * 0x34] != '\0')) &&
       ((puVar2 == (undefined1 *)(uint)(ushort)(&DAT_8054062c)[uVar1 * 0x1a] ||
        (puVar2 == (undefined1 *)(uint)(ushort)(&DAT_8054062e)[uVar1 * 0x1a])))) break;
    bVar8 = bVar7 + 3;
    uVar1 = (uint)bVar8;
    if ((((&DAT_80540618)[uVar1 * 0x34] != '\0') && ((&DAT_80540628)[uVar1 * 0x34] != '\0')) &&
       ((puVar2 == (undefined1 *)(uint)(ushort)(&DAT_8054062c)[uVar1 * 0x1a] ||
        (puVar2 == (undefined1 *)(uint)(ushort)(&DAT_8054062e)[uVar1 * 0x1a])))) break;
    bVar8 = bVar7 + 4;
    iVar9 = iVar9 + -1;
    bVar7 = bVar8;
    if (iVar9 == 0) break;
  }
  if (bVar8 != 0x10) {
    pcVar6 = &DAT_80540628 + (uint)bVar8 * 0x34;
  }
  if (pcVar6 == (char *)0x0) {
    if (1 < DAT_80540a19) {
      FUN_8028cc6c(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0001,
                   s_HID___Rcvd_L2CAP_cfg_ind__unknow_803953e4,puVar2,in_r6,in_r7,in_r8,in_r9,in_r10
                   ,in_stack_ffffffe8);
    }
  }
  else if (*puVar3 == 0) {
    if (puVar2 == (undefined1 *)(uint)*(ushort *)(pcVar6 + 4)) {
      pcVar6[1] = pcVar6[1] | 4;
    }
    else {
      pcVar6[1] = pcVar6[1] | 0x10;
    }
    if (((pcVar6[1] & 0x1eU) == 0x1e) && (*pcVar6 == '\x03')) {
      *pcVar6 = '\x04';
      (&DAT_80540622)[(uint)bVar8 * 0x34] = 1;
      (*DAT_80540958)((uint)bVar8,0,0,0);
    }
  }
  else {
    uVar1 = (uint)bVar8;
    iVar4 = uVar1 * 0x34;
    iVar9 = iVar4;
    if (3 < DAT_80540a19) {
      uVar10 = FUN_8028cc54(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0003,
                            s_HID___disconnect_8039520c,puVar5,in_r6,in_r7,in_r8,in_r9,in_r10,
                            in_stack_ffffffe8);
      iVar9 = extraout_r4;
    }
    if (((&DAT_8054062c)[uVar1 * 0x1a] == 0) && ((&DAT_8054062e)[uVar1 * 0x1a] == 0)) {
      (&DAT_80540628)[iVar4] = 0;
    }
    else {
      (&DAT_80540628)[iVar4] = 5;
      if ((ushort)(&DAT_8054062e)[uVar1 * 0x1a] != 0) {
        FUN_802a5cec(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (uint)(ushort)(&DAT_8054062e)[uVar1 * 0x1a],iVar9,puVar5,in_r6,in_r7,in_r8,
                     in_r9,in_r10);
      }
      if ((ushort)(&DAT_8054062c)[uVar1 * 0x1a] != 0) {
        FUN_802a5cec(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (uint)(ushort)(&DAT_8054062c)[uVar1 * 0x1a],iVar9,puVar5,in_r6,in_r7,in_r8,
                     in_r9,in_r10);
      }
    }
    (*DAT_80540958)(bVar8,1,*puVar3 | 0x400,0);
  }
  FUN_80255a58();
  return;
}



// ===== 802a4714 FUN_802a4714 =====

void FUN_802a4714(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  undefined2 uVar6;
  undefined1 *puVar7;
  undefined4 in_r7;
  uint in_r8;
  uint in_r9;
  undefined4 in_r10;
  undefined1 *puVar8;
  byte bVar9;
  byte bVar10;
  int iVar11;
  undefined8 extraout_f1;
  undefined8 uVar12;
  undefined4 in_stack_ffffffe8;
  
  uVar12 = FUN_80255a0c();
  uVar3 = (uint)((ulonglong)uVar12 >> 0x20);
  iVar5 = (int)uVar12;
  puVar8 = (undefined1 *)0x0;
  cVar4 = '\0';
  iVar11 = 4;
  bVar9 = 0;
  while( true ) {
    uVar1 = (uint)bVar9;
    iVar2 = uVar1 * 0x34;
    puVar7 = &DAT_80540618 + iVar2;
    if ((((&DAT_80540618)[iVar2] != '\0') && ((&DAT_80540628)[iVar2] != '\0')) &&
       ((bVar10 = bVar9, uVar3 == (ushort)(&DAT_8054062c)[uVar1 * 0x1a] ||
        (uVar3 == (ushort)(&DAT_8054062e)[uVar1 * 0x1a])))) break;
    bVar10 = bVar9 + 1;
    uVar1 = (uint)bVar10;
    iVar2 = uVar1 * 0x34;
    puVar7 = &DAT_80540618 + iVar2;
    if ((((&DAT_80540618)[iVar2] != '\0') && ((&DAT_80540628)[iVar2] != '\0')) &&
       ((uVar3 == (ushort)(&DAT_8054062c)[uVar1 * 0x1a] ||
        (uVar3 == (ushort)(&DAT_8054062e)[uVar1 * 0x1a])))) break;
    bVar10 = bVar9 + 2;
    uVar1 = (uint)bVar10;
    iVar2 = uVar1 * 0x34;
    puVar7 = &DAT_80540618 + iVar2;
    if ((((&DAT_80540618)[iVar2] != '\0') && ((&DAT_80540628)[iVar2] != '\0')) &&
       ((uVar3 == (ushort)(&DAT_8054062c)[uVar1 * 0x1a] ||
        (uVar3 == (ushort)(&DAT_8054062e)[uVar1 * 0x1a])))) break;
    bVar10 = bVar9 + 3;
    uVar1 = (uint)bVar10;
    iVar2 = uVar1 * 0x34;
    puVar7 = &DAT_80540618 + iVar2;
    if ((((&DAT_80540618)[iVar2] != '\0') && ((&DAT_80540628)[iVar2] != '\0')) &&
       ((uVar3 == (ushort)(&DAT_8054062c)[uVar1 * 0x1a] ||
        (uVar3 == (ushort)(&DAT_8054062e)[uVar1 * 0x1a])))) break;
    bVar10 = bVar9 + 4;
    iVar11 = iVar11 + -1;
    bVar9 = bVar10;
    if (iVar11 == 0) break;
  }
  if (bVar10 != 0x10) {
    puVar8 = &DAT_80540628 + (uint)bVar10 * 0x34;
  }
  if (puVar8 == (undefined1 *)0x0) {
    if (1 < DAT_80540a19) {
      FUN_8028cc6c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0001,
                   s_HID___Rcvd_L2CAP_disc__unknown_C_80395468,uVar3,puVar7,in_r7,in_r8,in_r9,in_r10
                   ,in_stack_ffffffe8);
    }
  }
  else {
    uVar12 = extraout_f1;
    if (iVar5 != 0) {
      FUN_802a5d90(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar3,iVar5,
                   &DAT_80540618,puVar7,in_r7,in_r8,in_r9,in_r10);
    }
    if (3 < DAT_80540a19) {
      FUN_8028cc6c(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0003,
                   s_HID___Rcvd_L2CAP_disc__CID__0x_x_80395494,uVar3,puVar7,in_r7,in_r8,in_r9,in_r10
                   ,in_stack_ffffffe8);
    }
    *puVar8 = 5;
    if (uVar3 == *(ushort *)(puVar8 + 4)) {
      *(undefined2 *)(puVar8 + 4) = 0;
    }
    else {
      *(undefined2 *)(puVar8 + 6) = 0;
    }
    if ((*(short *)(puVar8 + 4) == 0) && (*(short *)(puVar8 + 6) == 0)) {
      (&DAT_80540622)[(uint)bVar10 * 0x34] = 0;
      *puVar8 = 0;
      if (iVar5 == 0) {
        cVar4 = FUN_802940d8();
      }
      uVar6 = *(undefined2 *)(puVar8 + 10);
      if (((((cVar4 == '\x05') || (cVar4 == '\x06')) || (cVar4 == '\x0e')) ||
          ((cVar4 == '\x18' || (cVar4 == '&')))) ||
         ((cVar4 == ')' || ((cVar4 == '%' || (cVar4 == '\x17')))))) {
        uVar6 = 0xf;
      }
      (*DAT_80540958)(bVar10,1,uVar6,0);
    }
  }
  FUN_80255a58();
  return;
}



// ===== 802a49d8 FUN_802a49d8 =====

void FUN_802a49d8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 in_stack_ffffffe8;
  
  uVar3 = 0;
  puVar2 = (undefined1 *)0x0;
  iVar5 = 4;
  while (((uVar1 = uVar3 & 0xff, (&DAT_80540618)[uVar1 * 0x34] == '\0' ||
          ((&DAT_80540628)[uVar1 * 0x34] == '\0')) ||
         ((uVar4 = uVar3, param_9 != (ushort)(&DAT_8054062c)[uVar1 * 0x1a] &&
          (param_9 != (ushort)(&DAT_8054062e)[uVar1 * 0x1a]))))) {
    uVar4 = uVar3 + 1;
    uVar1 = uVar4 & 0xff;
    if ((((&DAT_80540618)[uVar1 * 0x34] != '\0') && ((&DAT_80540628)[uVar1 * 0x34] != '\0')) &&
       ((param_9 == (ushort)(&DAT_8054062c)[uVar1 * 0x1a] ||
        (param_9 == (ushort)(&DAT_8054062e)[uVar1 * 0x1a])))) break;
    uVar4 = uVar3 + 2;
    uVar1 = uVar4 & 0xff;
    if ((((&DAT_80540618)[uVar1 * 0x34] != '\0') && ((&DAT_80540628)[uVar1 * 0x34] != '\0')) &&
       ((param_9 == (ushort)(&DAT_8054062c)[uVar1 * 0x1a] ||
        (param_9 == (ushort)(&DAT_8054062e)[uVar1 * 0x1a])))) break;
    uVar4 = uVar3 + 3;
    uVar1 = uVar4 & 0xff;
    if ((((&DAT_80540618)[uVar1 * 0x34] != '\0') && ((&DAT_80540628)[uVar1 * 0x34] != '\0')) &&
       ((param_9 == (ushort)(&DAT_8054062c)[uVar1 * 0x1a] ||
        (param_9 == (ushort)(&DAT_8054062e)[uVar1 * 0x1a])))) break;
    uVar3 = uVar3 + 4;
    iVar5 = iVar5 + -1;
    uVar4 = uVar3;
    if (iVar5 == 0) break;
  }
  if ((uVar4 & 0xff) != 0x10) {
    puVar2 = &DAT_80540628 + (uVar4 & 0xff) * 0x34;
  }
  if (puVar2 == (undefined1 *)0x0) {
    if (1 < DAT_80540a19) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0001,
                   s_HID___Rcvd_L2CAP_disc_cfm__unkno_803954b8,param_9,param_12,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
  }
  else {
    if (3 < DAT_80540a19) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0003,
                   s_HID___Rcvd_L2CAP_disc_cfm__CID__0_803954e8,param_9,param_12,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
    if (param_9 == *(ushort *)(puVar2 + 4)) {
      *(undefined2 *)(puVar2 + 4) = 0;
    }
    else {
      *(undefined2 *)(puVar2 + 6) = 0;
    }
    if ((*(short *)(puVar2 + 4) == 0) && (*(short *)(puVar2 + 6) == 0)) {
      (&DAT_80540622)[(uVar4 & 0xff) * 0x34] = 0;
      *puVar2 = 0;
      (*DAT_80540958)(uVar4 & 0xff,1,*(undefined2 *)(puVar2 + 10),0);
    }
  }
  return;
}



// ===== 802a4c20 FUN_802a4c20 =====

void FUN_802a4c20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 unaff_r30;
  undefined1 *puVar4;
  int iVar5;
  
  puVar4 = (undefined1 *)0x0;
  uVar2 = 0;
  iVar5 = 4;
  while (((uVar1 = uVar2 & 0xff, (&DAT_80540618)[uVar1 * 0x34] == '\0' ||
          ((&DAT_80540628)[uVar1 * 0x34] == '\0')) ||
         ((uVar3 = uVar2, param_9 != (ushort)(&DAT_8054062c)[uVar1 * 0x1a] &&
          (param_9 != (ushort)(&DAT_8054062e)[uVar1 * 0x1a]))))) {
    uVar3 = uVar2 + 1;
    uVar1 = uVar3 & 0xff;
    if ((((&DAT_80540618)[uVar1 * 0x34] != '\0') && ((&DAT_80540628)[uVar1 * 0x34] != '\0')) &&
       ((param_9 == (ushort)(&DAT_8054062c)[uVar1 * 0x1a] ||
        (param_9 == (ushort)(&DAT_8054062e)[uVar1 * 0x1a])))) break;
    uVar3 = uVar2 + 2;
    uVar1 = uVar3 & 0xff;
    if ((((&DAT_80540618)[uVar1 * 0x34] != '\0') && ((&DAT_80540628)[uVar1 * 0x34] != '\0')) &&
       ((param_9 == (ushort)(&DAT_8054062c)[uVar1 * 0x1a] ||
        (param_9 == (ushort)(&DAT_8054062e)[uVar1 * 0x1a])))) break;
    uVar3 = uVar2 + 3;
    uVar1 = uVar3 & 0xff;
    if ((((&DAT_80540618)[uVar1 * 0x34] != '\0') && ((&DAT_80540628)[uVar1 * 0x34] != '\0')) &&
       ((param_9 == (ushort)(&DAT_8054062c)[uVar1 * 0x1a] ||
        (param_9 == (ushort)(&DAT_8054062e)[uVar1 * 0x1a])))) break;
    uVar2 = uVar2 + 4;
    iVar5 = iVar5 + -1;
    uVar3 = uVar2;
    if (iVar5 == 0) break;
  }
  if ((uVar3 & 0xff) != 0x10) {
    puVar4 = &DAT_80540628 + (uVar3 & 0xff) * 0x34;
  }
  if (puVar4 == (undefined1 *)0x0) {
    if (1 < DAT_80540a19) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0001,
                   s_HID___Rcvd_L2CAP_congestion_stat_80395510,param_9,0x1e0000,param_13,param_14,
                   param_15,param_16,unaff_r30);
    }
  }
  else {
    if (3 < DAT_80540a19) {
      FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0003,
                   s_HID___Rcvd_L2CAP_congestion_stat_80395548,param_9,param_10,0x1e0000,param_14,
                   param_15,param_16,unaff_r30);
    }
    if (param_10 == 0) {
      puVar4[1] = puVar4[1] & 0xdf;
    }
    else {
      puVar4[1] = puVar4[1] | 0x20;
    }
  }
  return;
}



// ===== 802a4e18 FUN_802a4e18 =====

/* WARNING: Removing unreachable block (ram,0x802a5000) */

void FUN_802a4e18(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,int param_10)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int extraout_r4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined4 in_r10;
  byte bVar10;
  byte bVar11;
  int iVar12;
  undefined4 in_stack_ffffffe8;
  
  puVar9 = (undefined1 *)0x0;
  iVar6 = param_10 + (uint)*(ushort *)(param_10 + 4);
  iVar12 = 4;
  bVar10 = 0;
  while( true ) {
    uVar2 = (uint)bVar10;
    iVar3 = uVar2 * 0x34;
    puVar7 = &DAT_80540618 + iVar3;
    if ((((&DAT_80540618)[iVar3] != '\0') && ((&DAT_80540628)[iVar3] != '\0')) &&
       ((bVar11 = bVar10, param_9 == (ushort)(&DAT_8054062c)[uVar2 * 0x1a] ||
        (param_9 == (ushort)(&DAT_8054062e)[uVar2 * 0x1a])))) break;
    bVar11 = bVar10 + 1;
    uVar2 = (uint)bVar11;
    iVar3 = uVar2 * 0x34;
    puVar7 = &DAT_80540618 + iVar3;
    if ((((&DAT_80540618)[iVar3] != '\0') && ((&DAT_80540628)[iVar3] != '\0')) &&
       ((param_9 == (ushort)(&DAT_8054062c)[uVar2 * 0x1a] ||
        (param_9 == (ushort)(&DAT_8054062e)[uVar2 * 0x1a])))) break;
    bVar11 = bVar10 + 2;
    uVar2 = (uint)bVar11;
    iVar3 = uVar2 * 0x34;
    puVar7 = &DAT_80540618 + iVar3;
    if ((((&DAT_80540618)[iVar3] != '\0') && ((&DAT_80540628)[iVar3] != '\0')) &&
       ((param_9 == (ushort)(&DAT_8054062c)[uVar2 * 0x1a] ||
        (param_9 == (ushort)(&DAT_8054062e)[uVar2 * 0x1a])))) break;
    bVar11 = bVar10 + 3;
    uVar2 = (uint)bVar11;
    iVar3 = uVar2 * 0x34;
    puVar7 = &DAT_80540618 + iVar3;
    if ((((&DAT_80540618)[iVar3] != '\0') && ((&DAT_80540628)[iVar3] != '\0')) &&
       ((param_9 == (ushort)(&DAT_8054062c)[uVar2 * 0x1a] ||
        (param_9 == (ushort)(&DAT_8054062e)[uVar2 * 0x1a])))) break;
    bVar11 = bVar10 + 4;
    iVar12 = iVar12 + -1;
    bVar10 = bVar11;
    if (iVar12 == 0) break;
  }
  if (bVar11 != 0x10) {
    puVar9 = &DAT_80540628 + (uint)bVar11 * 0x34;
  }
  if (puVar9 == (undefined1 *)0x0) {
    if (1 < DAT_80540a19) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0001,
                   s_HID___Rcvd_L2CAP_data__unknown_C_80395580,param_9,&DAT_80540618,iVar6,puVar7,0,
                   in_r10,in_stack_ffffffe8);
    }
    FUN_8028a35c(param_10);
  }
  else {
    bVar10 = *(byte *)(iVar6 + 8);
    bVar1 = bVar10 >> 4;
    iVar6 = *(ushort *)(param_10 + 2) - 1;
    uVar8 = bVar10 & 0xf;
    *(short *)(param_10 + 2) = (short)iVar6;
    uVar2 = bVar10 & 3;
    *(short *)(param_10 + 4) = *(short *)(param_10 + 4) + 1;
    if (bVar1 == 10) {
      uVar5 = 5;
      if (param_9 == (ushort)(&DAT_8054062e)[(uint)bVar11 * 0x1a]) {
        uVar5 = 3;
      }
      (*DAT_80540958)((uint)bVar11,uVar5,uVar2,param_10);
    }
    else {
      if (bVar1 < 10) {
        if (bVar1 == 1) {
          if (uVar8 == 5) {
            uVar4 = (uint)bVar11;
            iVar3 = uVar4 * 0x34;
            iVar12 = iVar3;
            if (3 < DAT_80540a19) {
              param_1 = FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                                     ,0x1e0003,s_HID___disconnect_8039520c,param_9,iVar6,uVar2,5,
                                     puVar9,in_r10,in_stack_ffffffe8);
              iVar12 = extraout_r4;
            }
            if (((&DAT_8054062c)[uVar4 * 0x1a] == 0) && ((&DAT_8054062e)[uVar4 * 0x1a] == 0)) {
              (&DAT_80540628)[iVar3] = 0;
            }
            else {
              (&DAT_80540628)[iVar3] = 5;
              if ((ushort)(&DAT_8054062e)[uVar4 * 0x1a] != 0) {
                FUN_802a5cec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             (uint)(ushort)(&DAT_8054062e)[uVar4 * 0x1a],iVar12,param_9,iVar6,uVar2,
                             uVar8,(uint)puVar9,in_r10);
              }
              if ((ushort)(&DAT_8054062c)[uVar4 * 0x1a] != 0) {
                FUN_802a5cec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             (uint)(ushort)(&DAT_8054062c)[uVar4 * 0x1a],iVar12,param_9,iVar6,uVar2,
                             uVar8,(uint)puVar9,in_r10);
              }
            }
            (*DAT_80540958)(bVar11,8,0,0);
          }
          FUN_8028a35c(param_10);
          return;
        }
        if (bVar1 == 0) {
          (*DAT_80540958)(bVar11,7,uVar8,0);
          FUN_8028a35c(param_10);
          return;
        }
      }
      else if (bVar1 < 0xc) {
        uVar5 = 6;
        if (param_9 == (ushort)(&DAT_8054062e)[(uint)bVar11 * 0x1a]) {
          uVar5 = 4;
        }
        (*DAT_80540958)((uint)bVar11,uVar5,uVar2,param_10);
        return;
      }
      FUN_8028a35c(param_10);
    }
  }
  return;
}



// ===== 802a51b0 FUN_802a51b0 =====

void FUN_802a51b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,uint param_12,int param_13,
                 ushort *param_14,uint param_15,undefined4 param_16)

{
  ushort uVar1;
  ushort uVar2;
  byte bVar3;
  bool bVar4;
  short sVar5;
  bool bVar6;
  undefined1 uVar7;
  uint uVar8;
  int iVar9;
  ushort *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  int iVar13;
  ushort *puVar14;
  int iVar15;
  short sVar16;
  uint uVar17;
  uint uVar18;
  undefined8 extraout_f1;
  undefined8 uVar19;
  
  uVar19 = FUN_802559e4();
  iVar13 = (int)((ulonglong)uVar19 >> 0x20);
  iVar15 = (int)uVar19;
  iVar9 = iVar13 * 0x34;
  sVar16 = 0;
  bVar6 = false;
  if (((&DAT_80540629)[iVar9] & 0x20) != 0) {
    if (param_14 != (ushort *)0x0) {
      FUN_8028a35c((int)param_14);
    }
LAB_802a5434:
    FUN_80255a30();
    return;
  }
  if (iVar15 < 4) {
    if (iVar15 != 1) goto LAB_802a5434;
  }
  else {
    if (iVar15 == 10) {
      uVar1 = (&DAT_8054062e)[iVar13 * 0x1a];
      goto LAB_802a524c;
    }
    if (9 < iVar15) goto LAB_802a5434;
  }
  uVar1 = (&DAT_8054062c)[iVar13 * 0x1a];
LAB_802a524c:
  if (iVar15 == 9) {
    sVar16 = 1;
  }
  else if ((iVar15 == 4) && ((param_11 & 8) != 0)) {
    sVar16 = 2;
  }
  bVar3 = (byte)param_11;
  uVar7 = (undefined1)param_12;
  uVar8 = param_12 >> 8;
  iVar13 = param_13;
  puVar14 = param_14;
  uVar19 = extraout_f1;
  do {
    if ((param_14 == (ushort *)0x0) || (bVar6)) {
      puVar10 = (ushort *)FUN_8028a274(2);
      if (puVar10 == (ushort *)0x0) goto LAB_802a5434;
      puVar10[2] = 9;
      bVar4 = false;
      uVar17 = 0;
      bVar6 = false;
      uVar18 = 0;
    }
    else {
      uVar17 = (uint)param_14[1];
      if ((int)(*(ushort *)(&DAT_80540630 + iVar9) - 1) < (int)uVar17) {
        puVar10 = (ushort *)FUN_8028a274(2);
        if (puVar10 == (ushort *)0x0) goto LAB_802a5434;
        puVar10[2] = 9;
        bVar4 = true;
        uVar17 = (uint)param_14[1];
        uVar18 = *(ushort *)(&DAT_80540630 + iVar9) - 1 & 0xffff;
      }
      else {
        bVar4 = false;
        param_14[2] = param_14[2] - 1;
        uVar18 = uVar17;
        puVar10 = param_14;
      }
    }
    uVar2 = puVar10[2];
    *(byte *)((int)puVar10 + uVar2 + 8) = (byte)(iVar15 << 4) | bVar3 & 0xf;
    puVar11 = (undefined1 *)((int)puVar10 + uVar2 + 9);
    if ((iVar15 == 4) && (param_13 != 0)) {
      *puVar11 = (char)param_13;
      uVar18 = 1;
      uVar17 = 1;
    }
    sVar5 = (short)uVar18;
    if (bVar4) {
      param_11 = uVar18;
      uVar19 = FUN_80004338((uint)puVar11,(int)param_14 + param_14[2] + 8,uVar18);
      param_14[2] = param_14[2] + sVar5;
      param_14[1] = param_14[1] - sVar5;
    }
    else if (sVar16 == 1) {
      puVar11[uVar18] = uVar7;
    }
    else if (sVar16 == 2) {
      puVar11[uVar18] = uVar7;
      (puVar11 + uVar18)[1] = (char)uVar8;
    }
    puVar10[1] = sVar5 + sVar16 + 1;
    if ((((&DAT_80540629)[iVar9] & 0x20) != 0) ||
       (uVar12 = FUN_802a5e34(uVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              (uint)uVar1,puVar10,param_11,param_12,iVar13,(uint)puVar14,param_15,
                              param_16), (uVar12 & 0xff) == 0)) goto LAB_802a5434;
    if ((uVar17 - uVar18 & 0xffff) == 0) {
      if (uVar18 == *(ushort *)(&DAT_80540630 + iVar9) - 1) {
        iVar15 = 0xb;
        bVar6 = true;
      }
    }
    else {
      iVar15 = 0xb;
    }
    if (((uVar17 - uVar18 & 0xffff) == 0) && (!bVar6)) goto LAB_802a5434;
  } while( true );
}



// ===== 802a544c FUN_802a544c =====

undefined4
FUN_802a544c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,uint param_12,uint param_13,uint param_14,
            uint param_15,uint param_16)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  undefined4 in_stack_ffffffe8;
  
  iVar1 = param_9 * 0x34;
  if ((&DAT_80540628)[iVar1] == '\0') {
    uVar2 = 0;
    (&DAT_8054062c)[param_9 * 0x1a] = 0;
    (&DAT_8054062e)[param_9 * 0x1a] = 0;
    *(undefined2 *)(&DAT_80540632 + iVar1) = 0x100;
    (&DAT_80540629)[iVar1] = 1;
    sVar3 = FUN_802a57a0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x11,
                         &DAT_80540619 + iVar1,0,param_12,param_13,param_14,param_15,param_16);
    (&DAT_8054062c)[param_9 * 0x1a] = sVar3;
    if (sVar3 == 0) {
      if (1 < DAT_80540a19) {
        FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0001,
                     s_HID___Originate_failed_8039532c,uVar2,param_12,param_13,param_14,param_15,
                     param_16,in_stack_ffffffe8);
      }
      iVar1 = iVar1 / 0x34 + (iVar1 >> 0x1f);
      (*DAT_80540958)((uint)(iVar1 - (iVar1 >> 0x1f)) / 0x34 & 0xff,1,0xe,0);
    }
    else {
      (&DAT_80540628)[iVar1] = 1;
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 9;
  }
  return uVar2;
}



// ===== 802a5548 FUN_802a5548 =====

void FUN_802a5548(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined8 uVar1;
  
  uVar1 = FUN_802a5710(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x11,param_10
                       ,param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_802a5710(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x13,extraout_r4,
               param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 802a5574 FUN_802a5574 =====

undefined4
FUN_802a5574(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            ,undefined4 *param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 in_stack_ffffffe8;
  
  if (2 < DAT_80540a20) {
    param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                           s_L2CAP___L2CA_Register___called_f_803955b0,param_9,param_12,param_13,
                           param_14,param_15,param_16,in_stack_ffffffe8);
  }
  if ((((param_10[4] == 0) || (param_10[3] == 0)) || (param_10[8] == 0)) || (param_10[5] == 0)) {
    if (DAT_80540a20 != 0) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80000,
                   s_L2CAP___no_cb_registering_PSM__0_803955e0,param_9,param_12,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
    uVar2 = 0;
  }
  else if ((param_9 & 0x101) == 1) {
    pcVar3 = FUN_802aaf40(param_9);
    if ((pcVar3 == (char *)0x0) && (pcVar3 = FUN_802aaee4((short)param_9), pcVar3 == (char *)0x0)) {
      if (1 < DAT_80540a20) {
        FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                     s_L2CAP___no_RCB_available__PSM__0_80395630,param_9,param_12,param_13,param_14,
                     param_15,param_16,in_stack_ffffffe8);
      }
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
      uVar1 = param_10[1];
      *(undefined4 *)(pcVar3 + 4) = *param_10;
      *(undefined4 *)(pcVar3 + 8) = uVar1;
      uVar1 = param_10[3];
      *(undefined4 *)(pcVar3 + 0xc) = param_10[2];
      *(undefined4 *)(pcVar3 + 0x10) = uVar1;
      uVar1 = param_10[5];
      *(undefined4 *)(pcVar3 + 0x14) = param_10[4];
      *(undefined4 *)(pcVar3 + 0x18) = uVar1;
      uVar1 = param_10[7];
      *(undefined4 *)(pcVar3 + 0x1c) = param_10[6];
      *(undefined4 *)(pcVar3 + 0x20) = uVar1;
      uVar1 = param_10[9];
      *(undefined4 *)(pcVar3 + 0x24) = param_10[8];
      *(undefined4 *)(pcVar3 + 0x28) = uVar1;
    }
  }
  else {
    if (DAT_80540a20 != 0) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80000,
                   s_L2CAP___invalid_PSM_value__PSM__0_80395608,param_9,param_12,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 802a5710 FUN_802a5710 =====

void FUN_802a5710(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  char *pcVar1;
  undefined4 in_stack_fffffff8;
  
  if (2 < DAT_80540a20) {
    param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                           s_L2CAP___L2CA_Deregister___called_80395658,param_9,param_12,param_13,
                           param_14,param_15,param_16,in_stack_fffffff8);
  }
  pcVar1 = FUN_802aaf40(param_9);
  if (pcVar1 == (char *)0x0) {
    if (1 < DAT_80540a20) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP___PSM__0x_04x_not_found_fo_8039568c,param_9,param_12,param_13,param_14,
                   param_15,param_16,in_stack_fffffff8);
    }
  }
  else {
    FUN_802aaf30(pcVar1);
  }
  return;
}



// ===== 802a57a0 FUN_802a57a0 =====

undefined2
FUN_802a57a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            ,byte *param_10,undefined4 param_11,uint param_12,uint param_13,uint param_14,
            uint param_15,uint param_16)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar6;
  char *pcVar4;
  undefined2 uVar5;
  uint uVar7;
  undefined8 extraout_f1;
  undefined4 in_stack_ffffffe8;
  
  uVar7 = 0x80540000;
  if (2 < DAT_80540a20) {
    uVar7 = param_9;
    param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                           s_L2CA_ConnectReq___PSM__0x_04x_803956c0,param_9,param_12,param_13,
                           param_14,param_15,param_16,in_stack_ffffffe8);
  }
  if (2 < DAT_80540a20) {
    uVar7 = (uint)*param_10;
    param_12 = (uint)param_10[1];
    param_13 = (uint)param_10[2];
    param_14 = (uint)param_10[3];
    param_15 = (uint)param_10[4];
    param_16 = (uint)param_10[5];
    param_1 = FUN_8028cce4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                           s_L2CA_ConnectReq___BDA___02x__02x_803956e0,uVar7,param_12,param_13,
                           param_14,param_15,param_16,in_stack_ffffffe8);
  }
  uVar1 = FUN_80295814();
  if ((uVar1 & 0xff) == 0) {
    if (1 < DAT_80540a20) {
      FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP_connect_req___BTU_not_read_80395718,uVar7,param_12,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
    uVar5 = 0;
  }
  else {
    pcVar2 = FUN_802aaf40(param_9);
    if (pcVar2 == (char *)0x0) {
      if (1 < DAT_80540a20) {
        FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                     s_L2CAP___no_RCB_for_L2CA_conn_req_8039573c,param_9,param_12,param_13,param_14,
                     param_15,param_16,in_stack_ffffffe8);
      }
      uVar5 = 0;
    }
    else {
      pcVar3 = FUN_802a99ac((int)param_10);
      if (pcVar3 == (char *)0x0) {
        pcVar3 = FUN_802a97d8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              (uint)param_10);
        if (pcVar3 == (char *)0x0) {
          if (1 < DAT_80540a20) {
            FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                         s_L2CAP___no_LCB_for_L2CA_conn_req_8039576c,uVar7,param_12,param_13,
                         param_14,param_15,param_16,in_stack_ffffffe8);
          }
          return 0;
        }
        cVar6 = FUN_802ab33c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        param_1 = extraout_f1;
        if (cVar6 == '\0') {
          return 0;
        }
      }
      if (*(int *)(pcVar3 + 4) == 5) {
        if (2 < DAT_80540a20) {
          FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                       s_L2CAP_API___L2CA_conn_req_reject_80395790,uVar7,param_12,param_13,param_14,
                       param_15,param_16,in_stack_ffffffe8);
        }
        uVar5 = 0;
      }
      else {
        pcVar4 = FUN_802aabd8((int)pcVar3);
        if (pcVar4 == (char *)0x0) {
          if (1 < DAT_80540a20) {
            FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                         s_L2CAP___no_CCB_for_L2CA_conn_req_803957c8,uVar7,param_12,param_13,
                         param_14,param_15,param_16,in_stack_ffffffe8);
          }
          uVar5 = 0;
        }
        else {
          *(char **)(pcVar4 + 0x30) = pcVar2;
          if (*(int *)(pcVar3 + 4) == 4) {
            param_1 = FUN_802a6140(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   pcVar4,0x14,(ushort *)0x0,param_12,param_13,param_14,param_15,
                                   param_16);
          }
          if (2 < DAT_80540a20) {
            FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                         s_L2CAP___L2CA_conn_req___returned_803957ec,
                         (uint)*(ushort *)(pcVar4 + 0x14),param_12,param_13,param_14,param_15,
                         param_16,in_stack_ffffffe8);
          }
          uVar5 = *(undefined2 *)(pcVar4 + 0x14);
        }
      }
    }
  }
  return uVar5;
}



// ===== 802a59d4 FUN_802a59d4 =====

void FUN_802a59d4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,uint param_12,uint param_13,
                 undefined4 param_14,uint param_15,uint param_16)

{
  byte *pbVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 extraout_f1;
  undefined8 uVar6;
  undefined8 uVar7;
  ushort auStackY_2c [2];
  undefined4 in_stack_ffffffd8;
  
  uVar7 = FUN_80255a08();
  pbVar1 = (byte *)((ulonglong)uVar7 >> 0x20);
  uVar5 = 0x80540000;
  uVar3 = param_11;
  uVar4 = param_12;
  uVar6 = extraout_f1;
  if (2 < DAT_80540a20) {
    uVar6 = FUN_8028cc9c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002
                         ,s_L2CA_ConnectRsp___CID__0x_04x_Re_8039581c,param_11,param_12,param_13,
                         0x80540000,param_15,param_16,in_stack_ffffffd8);
  }
  if (2 < DAT_80540a20) {
    uVar3 = (uint)*pbVar1;
    uVar4 = (uint)pbVar1[1];
    param_13 = (uint)pbVar1[2];
    uVar5 = (uint)pbVar1[3];
    param_15 = (uint)pbVar1[4];
    param_16 = (uint)pbVar1[5];
    uVar6 = FUN_8028cce4(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                         s_L2CA_ConnectRsp___BDA___02x__02x_80395854,uVar3,uVar4,param_13,uVar5,
                         param_15,param_16,in_stack_ffffffd8);
  }
  pcVar2 = FUN_802a99ac((int)pbVar1);
  if (pcVar2 == (char *)0x0) {
    if (1 < DAT_80540a20) {
      FUN_8028cc54(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP___no_LCB_for_L2CA_conn_rsp_8039588c,uVar3,uVar4,param_13,uVar5,param_15,
                   param_16,in_stack_ffffffd8);
    }
  }
  else {
    pcVar2 = FUN_802aae88((int)pcVar2,param_11);
    if (pcVar2 == (char *)0x0) {
      if (1 < DAT_80540a20) {
        FUN_8028cc54(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                     s_L2CAP___no_CCB_for_L2CA_conn_rsp_803958b0,uVar3,uVar4,param_13,uVar5,param_15
                     ,param_16,in_stack_ffffffd8);
      }
    }
    else if ((uint)(byte)pcVar2[0x36] == (uint)uVar7) {
      if (param_12 == 0) {
        FUN_802a6140(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar2,0x15,
                     (ushort *)0x0,uVar4,param_13,uVar5,param_15,param_16);
      }
      else if (param_12 == 1) {
        FUN_802a6140(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar2,0x15,
                     auStackY_2c + 2,uVar4,param_13,uVar5,param_15,param_16);
      }
      else {
        FUN_802a6140(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar2,0x16,
                     auStackY_2c + 2,uVar4,param_13,uVar5,param_15,param_16);
      }
    }
    else if (1 < DAT_80540a20) {
      FUN_8028cc84(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP___bad_id_in_L2CA_conn_rsp__803958d4,(uint)(byte)pcVar2[0x36],(uint)uVar7,
                   param_13,uVar5,param_15,param_16,in_stack_ffffffd8);
    }
  }
  FUN_80255a54();
  return;
}



// ===== 802a5b64 FUN_802a5b64 =====

undefined4
FUN_802a5b64(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            ,ushort *param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            uint param_14,uint param_15,undefined4 param_16)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 unaff_r30;
  
  if (2 < DAT_80540a20) {
    param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                           s_L2CA_ConfigReq___CID__0x_04x_80395908,param_9,param_12,param_13,
                           param_14,param_15,param_16,unaff_r30);
  }
  pcVar1 = FUN_802aae88(0,param_9);
  if (pcVar1 == (char *)0x0) {
    if (1 < DAT_80540a20) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP___no_CCB_for_L2CA_cfg_req__80395928,param_9,param_12,param_13,param_14,
                   param_15,param_16,unaff_r30);
    }
    uVar2 = 0;
  }
  else {
    *(undefined1 *)(param_10 + 0x12) = 0;
    FUN_802a6140(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar1,0x17,
                 param_10,param_12,param_13,param_14,param_15,param_16);
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 802a5c1c FUN_802a5c1c =====

undefined4
FUN_802a5c1c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            ,ushort *param_10,undefined4 param_11,uint param_12,undefined4 param_13,uint param_14,
            uint param_15,undefined4 param_16)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 unaff_r30;
  
  if (2 < DAT_80540a20) {
    param_12 = (uint)*param_10;
    param_1 = FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                           s_L2CA_ConfigRsp___CID__0x_04x_Res_80395954,param_9,param_12,param_13,
                           param_14,param_15,param_16,unaff_r30);
  }
  pcVar1 = FUN_802aae88(0,param_9);
  if (pcVar1 == (char *)0x0) {
    if (1 < DAT_80540a20) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP___no_CCB_for_L2CA_cfg_rsp__80395980,param_9,param_12,param_13,param_14,
                   param_15,param_16,unaff_r30);
    }
    uVar2 = 0;
  }
  else {
    if (*param_10 == 0) {
      FUN_802a6140(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar1,0x18,
                   param_10,param_12,param_13,param_14,param_15,param_16);
    }
    else {
      FUN_802a6140(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar1,0x19,
                   param_10,param_12,param_13,param_14,param_15,param_16);
    }
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 802a5cec FUN_802a5cec =====

undefined4
FUN_802a5cec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            ,undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            uint param_14,uint param_15,undefined4 param_16)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 in_stack_fffffff8;
  
  if (2 < DAT_80540a20) {
    param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                           s_L2CA_DisconnectReq___CID__0x_04x_803959ac,param_9,param_12,param_13,
                           param_14,param_15,param_16,in_stack_fffffff8);
  }
  pcVar1 = FUN_802aae88(0,param_9);
  if (pcVar1 == (char *)0x0) {
    if (1 < DAT_80540a20) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP___no_CCB_for_L2CA_disc_req_803959d0,param_9,param_12,param_13,param_14,
                   param_15,param_16,in_stack_fffffff8);
    }
    uVar2 = 0;
  }
  else {
    FUN_802a6140(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar1,0x1a,
                 (ushort *)0x0,param_12,param_13,param_14,param_15,param_16);
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 802a5d90 FUN_802a5d90 =====

undefined4
FUN_802a5d90(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            ,undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            uint param_14,uint param_15,undefined4 param_16)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 in_stack_fffffff8;
  
  if (2 < DAT_80540a20) {
    param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                           s_L2CA_DisconnectRsp___CID__0x_04x_803959fc,param_9,param_12,param_13,
                           param_14,param_15,param_16,in_stack_fffffff8);
  }
  pcVar1 = FUN_802aae88(0,param_9);
  if (pcVar1 == (char *)0x0) {
    if (1 < DAT_80540a20) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP___no_CCB_for_L2CA_disc_rsp_80395a20,param_9,param_12,param_13,param_14,
                   param_15,param_16,in_stack_fffffff8);
    }
    uVar2 = 0;
  }
  else {
    FUN_802a6140(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar1,0x1b,
                 (ushort *)0x0,param_12,param_13,param_14,param_15,param_16);
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 802a5e34 FUN_802a5e34 =====

int FUN_802a5e34(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                uint param_9,ushort *param_10,undefined4 param_11,uint param_12,undefined4 param_13,
                uint param_14,uint param_15,undefined4 param_16)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 in_stack_ffffffe8;
  
  uVar3 = 0x80540000;
  if (2 < DAT_80540a20) {
    param_12 = (uint)param_10[1];
    uVar3 = param_9;
    param_1 = FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                           s_L2CA_DataWrite___CID__0x_04x_Len_80395a4c,param_9,param_12,param_13,
                           param_14,param_15,param_16,in_stack_ffffffe8);
  }
  pcVar1 = FUN_802aae88(0,param_9);
  if (pcVar1 == (char *)0x0) {
    if (1 < DAT_80540a20) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP___no_CCB_for_L2CA_DataWrit_80395a74,param_9,param_12,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
    FUN_8028a35c((int)param_10);
    iVar2 = 0;
  }
  else if (*(ushort *)(pcVar1 + 0x3a) < param_10[1]) {
    if (1 < DAT_80540a20) {
      FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP___cannot_send_message_bigg_80395aa0,uVar3,param_12,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
    FUN_8028a35c((int)param_10);
    iVar2 = 0;
  }
  else {
    FUN_802a6140(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar1,0x1d,
                 param_10,param_12,param_13,param_14,param_15,param_16);
    iVar2 = 1 - ((int)-(uint)*(byte *)(*(int *)(pcVar1 + 0x10) + 0x41) >> 0x1f);
  }
  return iVar2;
}



// ===== 802a5f58 FUN_802a5f58 =====

undefined4
FUN_802a5f58(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            ,undefined2 param_10,int param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined *puVar1;
  char *pcVar2;
  undefined4 unaff_r30;
  
  if (param_11 == 0) {
    puVar1 = FUN_802aae88(0,param_9);
    if (puVar1 == (undefined *)0x0) {
      if (1 < DAT_80540a20) {
        FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                     s_L2CAP___no_CCB_for_L2CA_SetIdleT_80395b80,param_9,param_12,param_13,param_14,
                     param_15,param_16,unaff_r30);
      }
      return 0;
    }
    pcVar2 = *(char **)(puVar1 + 0x10);
    if (((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) || (*(int *)(pcVar2 + 4) != 4)) {
      return 0;
    }
    *(undefined2 *)(pcVar2 + 0x58) = param_10;
  }
  else {
    DAT_805411da = param_10;
  }
  return 1;
}



// ===== 802a6020 FUN_802a6020 =====

undefined4 FUN_802a6020(int param_1,undefined2 param_2)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_802592d8(-0x7fa88c78,param_1,6);
  if (iVar1 == 0) {
    if ((DAT_80540a28 != '\0') && (DAT_80540a2c == 4)) {
      DAT_80540a80 = param_2;
    }
    if ((DAT_80540a84 != '\0') && (DAT_80540a88 == 4)) {
      DAT_80540adc = param_2;
    }
    if ((DAT_80540ae0 != '\0') && (DAT_80540ae4 == 4)) {
      DAT_80540b38 = param_2;
    }
    if ((DAT_80540b3c != '\0') && (DAT_80540b40 == 4)) {
      DAT_80540b94 = param_2;
    }
  }
  else {
    pcVar2 = FUN_802a99ac(param_1);
    if (((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) || (*(int *)(pcVar2 + 4) != 4)) {
      return 0;
    }
    *(undefined2 *)(pcVar2 + 0x58) = param_2;
  }
  return 1;
}



// ===== 802a6120 FUN_802a6120 =====

undefined1 FUN_802a6120(int param_1)

{
  if (param_1 != 0xff) {
    DAT_80540a20 = (undefined1)param_1;
  }
  return DAT_80540a20;
}



// ===== 802a613c FUN_802a613c =====

void FUN_802a613c(void)

{
  return;
}



// ===== 802a6140 FUN_802a6140 =====

void FUN_802a6140(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 char *param_9,undefined4 param_10,ushort *param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  byte bVar1;
  undefined2 uVar2;
  char cVar4;
  char cVar5;
  char *pcVar3;
  ushort *puVar6;
  ushort *puVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  code *pcVar14;
  code *pcVar15;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  undefined8 extraout_f1_04;
  undefined8 extraout_f1_05;
  undefined8 extraout_f1_06;
  undefined8 extraout_f1_07;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 in_stack_ffffffd8;
  undefined4 in_stack_ffffffe8;
  
  switch(*(undefined4 *)(param_9 + 4)) {
  case 0:
    uVar17 = FUN_80255a04();
    pcVar3 = (char *)((ulonglong)uVar17 >> 0x20);
    uVar10 = 0x80540000;
    iVar11 = *(int *)(pcVar3 + 0x30);
    pcVar15 = *(code **)(iVar11 + 0x18);
    pcVar14 = *(code **)(iVar11 + 8);
    uVar2 = *(undefined2 *)(pcVar3 + 0x14);
    uVar16 = extraout_f1;
    if (3 < DAT_80540a20) {
      uVar16 = FUN_8028cc6c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            0x80003,s_L2CAP___st__CLOSED_evt___d_80395d64,(int)uVar17,0x80540000,
                            iVar11,param_14,param_15,param_16,in_stack_ffffffd8);
    }
    switch((int)uVar17) {
    case 0:
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\x01';
      FUN_8029b05c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(pcVar3 + 0x10) + 0x2a,(uint)*(ushort *)(*(int *)(pcVar3 + 0x30) + 2),
                   (uint)*(ushort *)(*(int *)(pcVar3 + 0x10) + 0x28),1,FUN_802a79a8,param_14,
                   param_15,param_16);
      break;
    case 1:
      if (2 < DAT_80540a20) {
        FUN_8028cc84(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_ConnectCfm_Cb____80395dc4,(uint)*(ushort *)(pcVar3 + 0x14),
                     (uint)*(byte *)(param_11 + 3),iVar11,param_14,param_15,param_16,
                     in_stack_ffffffd8);
      }
      FUN_802aace4(pcVar3);
      (*pcVar14)(uVar2,*(undefined1 *)(param_11 + 3));
      break;
    case 3:
      if (2 < DAT_80540a20) {
        FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_Disconnect_Ind_C_80395d80,(uint)*(ushort *)(pcVar3 + 0x14),
                     uVar10,iVar11,param_14,param_15,param_16,in_stack_ffffffd8);
      }
      FUN_802aace4(pcVar3);
      (*pcVar15)(uVar2,0);
      break;
    case 7:
      FUN_802a9c94(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)pcVar3);
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\x03';
      FUN_8028d220((int *)(pcVar3 + 0x18),3,0x3c);
      break;
    case 8:
      if (2 < DAT_80540a20) {
        FUN_8028cc84(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_ConnectCfm_Cb____80395dc4,(uint)*(ushort *)(pcVar3 + 0x14),
                     0xeeee,iVar11,param_14,param_15,param_16,in_stack_ffffffd8);
      }
      FUN_802aace4(pcVar3);
      (*pcVar14)(uVar2,3);
      break;
    case 10:
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\x02';
      FUN_8029b05c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(pcVar3 + 0x10) + 0x2a,(uint)*(ushort *)(*(int *)(pcVar3 + 0x30) + 2),
                   (uint)*(ushort *)(*(int *)(pcVar3 + 0x10) + 0x28),0,FUN_802a79a8,param_14,
                   param_15,param_16);
      break;
    case 0x13:
    case 0x1d:
      FUN_8028a35c((int)param_11);
      break;
    case 0x14:
      cVar4 = FUN_8029b05c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           *(int *)(pcVar3 + 0x10) + 0x2a,
                           (uint)*(ushort *)(*(int *)(pcVar3 + 0x30) + 2),
                           (uint)*(ushort *)(*(int *)(pcVar3 + 0x10) + 0x28),1,FUN_802a79a8,param_14
                           ,param_15,param_16);
      if (cVar4 == '\x01') {
        pcVar3[4] = '\0';
        pcVar3[5] = '\0';
        pcVar3[6] = '\0';
        pcVar3[7] = '\x01';
      }
      break;
    case 0x1a:
      FUN_802aace4(pcVar3);
      break;
    case 0x1e:
      if (2 < DAT_80540a20) {
        FUN_8028cc84(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_ConnectCfm_Cb____80395dc4,(uint)*(ushort *)(pcVar3 + 0x14),
                     0xeeee,iVar11,param_14,param_15,param_16,in_stack_ffffffd8);
      }
      FUN_802aace4(pcVar3);
      (*pcVar14)(uVar2,0xeeee);
    }
    FUN_80255a50();
    return;
  case 1:
    uVar17 = FUN_80255a04();
    pcVar3 = (char *)((ulonglong)uVar17 >> 0x20);
    uVar10 = 0x80540000;
    iVar11 = *(int *)(pcVar3 + 0x30);
    pcVar14 = *(code **)(iVar11 + 0x18);
    pcVar15 = *(code **)(iVar11 + 8);
    uVar2 = *(undefined2 *)(pcVar3 + 0x14);
    uVar16 = extraout_f1_00;
    if (3 < DAT_80540a20) {
      uVar16 = FUN_8028cc6c(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            0x80003,s_L2CAP___st__ORIG_W4_SEC_COMP_evt_80395e7c,(int)uVar17,
                            0x80540000,iVar11,param_14,param_15,param_16,in_stack_ffffffd8);
    }
    switch((int)uVar17) {
    case 3:
      if (2 < DAT_80540a20) {
        FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_Disconnect_Ind_C_80395d80,(uint)*(ushort *)(pcVar3 + 0x14),
                     uVar10,iVar11,param_14,param_15,param_16,in_stack_ffffffd8);
      }
      FUN_802aace4(pcVar3);
      (*pcVar14)(uVar2,0);
      break;
    case 7:
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\x03';
      uVar16 = FUN_8028d220((int *)(pcVar3 + 0x18),3,0x3c);
      FUN_802a9c94(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)pcVar3);
      pcVar3[0x37] = '\0';
      break;
    case 8:
      if (2 < DAT_80540a20) {
        FUN_8028cc84(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_ConnectCfm_Cb____80395dc4,(uint)*(ushort *)(pcVar3 + 0x14),5,
                     iVar11,param_14,param_15,param_16,in_stack_ffffffd8);
      }
      FUN_802aace4(pcVar3);
      (*pcVar15)(uVar2,5);
      break;
    case 0x13:
    case 0x1d:
      FUN_8028a35c((int)param_11);
      break;
    case 0x1a:
      FUN_8029b8e4(*(int *)(pcVar3 + 0x10) + 0x2a);
      FUN_802aace4(pcVar3);
    }
    FUN_80255a50();
    return;
  case 2:
    uVar10 = 0x80540000;
    if (3 < DAT_80540a20) {
      param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80003
                             ,s_L2CAP___st__TERM_W4_SEC_COMP_evt_80395f10,param_10,0x80540000,
                             param_13,param_14,param_15,param_16,in_stack_ffffffe8);
    }
    break;
  case 3:
    uVar17 = FUN_80255a04();
    pcVar3 = (char *)((ulonglong)uVar17 >> 0x20);
    uVar10 = 0x80540000;
    iVar11 = *(int *)(pcVar3 + 0x30);
    pcVar14 = *(code **)(iVar11 + 0x18);
    pcVar15 = *(code **)(iVar11 + 8);
    uVar2 = *(undefined2 *)(pcVar3 + 0x14);
    uVar16 = extraout_f1_01;
    if (3 < DAT_80540a20) {
      uVar16 = FUN_8028cc6c(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            0x80003,s_L2CAP___st__W4_L2CAP_CON_RSP_evt_80395fd4,(int)uVar17,
                            0x80540000,iVar11,param_14,param_15,param_16,in_stack_ffffffd8);
    }
    switch((int)uVar17) {
    case 3:
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      if (2 < DAT_80540a20) {
        FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_Disconnect_Ind_C_80395d80,(uint)*(ushort *)(pcVar3 + 0x14),
                     uVar10,iVar11,param_14,param_15,param_16,in_stack_ffffffd8);
      }
      FUN_802aace4(pcVar3);
      (*pcVar14)(uVar2,0);
      break;
    case 0xb:
      *(ushort *)(pcVar3 + 0x16) = param_11[7];
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\x05';
      uVar16 = FUN_8028d220((int *)(pcVar3 + 0x18),3,0x1e);
      if (2 < DAT_80540a20) {
        FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_Connect_Cfm_Cb___80395ffc,(uint)*(ushort *)(pcVar3 + 0x14),
                     uVar10,iVar11,param_14,param_15,param_16,in_stack_ffffffd8);
      }
      (**(code **)(*(int *)(pcVar3 + 0x30) + 8))(*(undefined2 *)(pcVar3 + 0x14),0);
      break;
    case 0xc:
      uVar8 = 0x78;
      uVar16 = FUN_8028d220((int *)(pcVar3 + 0x18),3,0x78);
      if (*(int *)(*(int *)(pcVar3 + 0x30) + 0xc) != 0) {
        if (2 < DAT_80540a20) {
          FUN_8028cc54(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                       s_L2CAP___Calling_Connect_Pnd_Cb___80396034,uVar8,uVar10,iVar11,param_14,
                       param_15,param_16,in_stack_ffffffd8);
        }
        (**(code **)(*(int *)(pcVar3 + 0x30) + 0xc))(0);
      }
      break;
    case 0xd:
      if (2 < DAT_80540a20) {
        FUN_8028cc84(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_Connect_Cfm_Cb___80396058,(uint)*(ushort *)(pcVar3 + 0x14),
                     (uint)param_11[5],iVar11,param_14,param_15,param_16,in_stack_ffffffd8);
      }
      FUN_802aace4(pcVar3);
      (*pcVar15)(uVar2,param_11[5]);
      break;
    case 0x13:
    case 0x1d:
      FUN_8028a35c((int)param_11);
      break;
    case 0x1a:
      FUN_802aace4(pcVar3);
      break;
    case 0x1e:
      if (2 < DAT_80540a20) {
        FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_Connect_Cfm_Cb___80396098,(uint)*(ushort *)(pcVar3 + 0x14),
                     uVar10,iVar11,param_14,param_15,param_16,in_stack_ffffffd8);
      }
      FUN_802aace4(pcVar3);
      (*pcVar15)(uVar2,0xeeee);
    }
    FUN_80255a50();
    return;
  case 4:
    uVar17 = FUN_80255a0c();
    pcVar3 = (char *)((ulonglong)uVar17 >> 0x20);
    uVar10 = 0x80540000;
    iVar11 = *(int *)(pcVar3 + 0x30);
    pcVar15 = *(code **)(iVar11 + 0x18);
    uVar2 = *(undefined2 *)(pcVar3 + 0x14);
    uVar16 = extraout_f1_02;
    if (3 < DAT_80540a20) {
      uVar16 = FUN_8028cc6c(extraout_f1_02,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            0x80003,s_L2CAP___st__W4_L2CA_CON_RSP_evt__80396140,(int)uVar17,
                            0x80540000,iVar11,param_14,param_15,param_16,in_stack_ffffffe8);
    }
    switch((int)uVar17) {
    case 3:
      if (2 < DAT_80540a20) {
        FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_Disconnect_Ind_C_80395d80,(uint)*(ushort *)(pcVar3 + 0x14),
                     uVar10,iVar11,param_14,param_15,param_16,in_stack_ffffffe8);
      }
      FUN_802aace4(pcVar3);
      (*pcVar15)(uVar2,0);
      break;
    case 0x13:
    case 0x1d:
      FUN_8028a35c((int)param_11);
      break;
    case 0x15:
      if ((param_11 == (ushort *)0x0) || (param_11[5] == 0)) {
        FUN_802a9d58(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)pcVar3,0,0,
                     uVar10,iVar11,param_14,param_15,param_16);
        pcVar3[4] = '\0';
        pcVar3[5] = '\0';
        pcVar3[6] = '\0';
        pcVar3[7] = '\x05';
        FUN_8028d220((int *)(pcVar3 + 0x18),3,0x1e);
      }
      else {
        FUN_802a9d58(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)pcVar3,
                     (uint)param_11[5],(uint)param_11[6],uVar10,iVar11,param_14,param_15,param_16);
        FUN_8028d220((int *)(pcVar3 + 0x18),3,0x78);
      }
      break;
    case 0x16:
      FUN_802a9d58(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)pcVar3,
                   (uint)param_11[5],(uint)param_11[6],uVar10,iVar11,param_14,param_15,param_16);
      FUN_802aace4(pcVar3);
      break;
    case 0x1a:
      FUN_802aa694(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)pcVar3);
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\a';
      FUN_8028d220((int *)(pcVar3 + 0x18),3,0x1e);
      break;
    case 0x1e:
      uVar16 = FUN_802a9d58(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            (int)pcVar3,2,0,uVar10,iVar11,param_14,param_15,param_16);
      if (2 < DAT_80540a20) {
        FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_Disconnect_Ind_C_80395d80,(uint)*(ushort *)(pcVar3 + 0x14),
                     uVar10,iVar11,param_14,param_15,param_16,in_stack_ffffffe8);
      }
      FUN_802aace4(pcVar3);
      (*pcVar15)(uVar2,0);
    }
    FUN_80255a58();
    return;
  case 5:
    uVar16 = FUN_80255a08();
    pcVar3 = (char *)((ulonglong)uVar16 >> 0x20);
    puVar6 = (ushort *)uVar16;
    uVar10 = 0x80540000;
    iVar11 = *(int *)(pcVar3 + 0x30);
    pcVar15 = *(code **)(iVar11 + 0x18);
    uVar2 = *(undefined2 *)(pcVar3 + 0x14);
    puVar7 = param_11;
    uVar16 = extraout_f1_03;
    if (3 < DAT_80540a20) {
      puVar7 = puVar6;
      uVar16 = FUN_8028cc6c(extraout_f1_03,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            0x80003,s_L2CAP___st__CONFIG_evt___d_803961d4,puVar6,0x80540000,iVar11,
                            param_14,param_15,param_16,in_stack_ffffffe8);
    }
    switch(puVar6) {
    case (ushort *)0x3:
      if (2 < DAT_80540a20) {
        FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_Disconnect_Ind_C_80395d80,(uint)*(ushort *)(pcVar3 + 0x14),
                     uVar10,iVar11,param_14,param_15,param_16,in_stack_ffffffe8);
      }
      FUN_802aace4(pcVar3);
      (*pcVar15)(uVar2,0);
      break;
    case (ushort *)0xe:
      cVar4 = FUN_802aaff8((int)pcVar3,param_11);
      if (cVar4 == '\0') {
        FUN_802aa1e8(extraout_f1_04,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (int)pcVar3,param_11,puVar7,uVar10,iVar11,param_14,param_15,param_16);
      }
      else {
        if (2 < DAT_80540a20) {
          FUN_8028cc6c(extraout_f1_04,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       0x80002,s_L2CAP___Calling_Config_Req_Cb____803961f0,
                       (uint)*(ushort *)(pcVar3 + 0x14),uVar10,iVar11,param_14,param_15,param_16,
                       in_stack_ffffffe8);
        }
        (**(code **)(*(int *)(pcVar3 + 0x30) + 0x10))(*(undefined2 *)(pcVar3 + 0x14),param_11);
      }
      break;
    case (ushort *)0xf:
      uVar16 = FUN_802ab140((int)pcVar3,(int)param_11);
      bVar1 = pcVar3[0x34];
      pcVar3[0x34] = bVar1 | 2;
      if ((bVar1 & 1) != 0) {
        pcVar3[4] = '\0';
        pcVar3[5] = '\0';
        pcVar3[6] = '\0';
        pcVar3[7] = '\x06';
        uVar16 = FUN_8028d290((int *)(pcVar3 + 0x18));
        uVar16 = FUN_802a7478(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      }
      if (2 < DAT_80540a20) {
        FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_Config_Rsp_Cb____80396220,(uint)*(ushort *)(pcVar3 + 0x14),
                     uVar10,iVar11,param_14,param_15,param_16,in_stack_ffffffe8);
      }
      (**(code **)(*(int *)(pcVar3 + 0x30) + 0x14))(*(undefined2 *)(pcVar3 + 0x14),param_11);
      break;
    case (ushort *)0x10:
      uVar16 = FUN_8028d290((int *)(pcVar3 + 0x18));
      if (2 < DAT_80540a20) {
        FUN_8028cc84(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_Config_Rsp_Cb____80396250,(uint)*(ushort *)(pcVar3 + 0x14),
                     (uint)*param_11,iVar11,param_14,param_15,param_16,in_stack_ffffffe8);
      }
      (**(code **)(*(int *)(pcVar3 + 0x30) + 0x14))(*(undefined2 *)(pcVar3 + 0x14),param_11);
      break;
    case (ushort *)0x11:
      uVar16 = FUN_8028d220((int *)(pcVar3 + 0x18),3,0x1e);
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\b';
      if (2 < DAT_80540a20) {
        FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_Disconnect_Ind_C_8039628c,(uint)*(ushort *)(pcVar3 + 0x14),
                     uVar10,iVar11,param_14,param_15,param_16,in_stack_ffffffe8);
      }
      (**(code **)(*(int *)(pcVar3 + 0x30) + 0x18))(*(undefined2 *)(pcVar3 + 0x14),1);
      break;
    case (ushort *)0x13:
      if (2 < DAT_80540a20) {
        FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_DataInd_Cb____CI_803962cc,(uint)*(ushort *)(pcVar3 + 0x14),
                     uVar10,iVar11,param_14,param_15,param_16,in_stack_ffffffe8);
      }
      (**(code **)(*(int *)(pcVar3 + 0x30) + 0x24))(*(undefined2 *)(pcVar3 + 0x14),param_11);
      break;
    case (ushort *)0x17:
      uVar16 = FUN_802ab180((int)pcVar3,(int)param_11);
      FUN_802a9ef0(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)pcVar3,
                   (int)param_11);
      FUN_8028d220((int *)(pcVar3 + 0x18),3,0x1e);
      break;
    case (ushort *)0x18:
      uVar16 = FUN_802ab290((int)pcVar3,(int)param_11);
      bVar1 = pcVar3[0x34];
      pcVar3[0x34] = bVar1 | 1;
      if ((bVar1 & 2) != 0) {
        pcVar3[4] = '\0';
        pcVar3[5] = '\0';
        pcVar3[6] = '\0';
        pcVar3[7] = '\x06';
        uVar16 = FUN_8028d290((int *)(pcVar3 + 0x18));
        uVar16 = FUN_802a7478(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      }
      FUN_802aa1e8(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)pcVar3,
                   param_11,puVar7,uVar10,iVar11,param_14,param_15,param_16);
      break;
    case (ushort *)0x19:
      FUN_802aa1e8(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)pcVar3,
                   param_11,puVar7,uVar10,iVar11,param_14,param_15,param_16);
      FUN_8028d220((int *)(pcVar3 + 0x18),3,0x1e);
      break;
    case (ushort *)0x1a:
      FUN_802aa694(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)pcVar3);
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\a';
      FUN_8028d220((int *)(pcVar3 + 0x18),3,0x1e);
      break;
    case (ushort *)0x1d:
      if ((pcVar3[0x34] & 2U) == 0) {
        FUN_8028a35c((int)param_11);
      }
      else {
        FUN_8028a77c((int *)(pcVar3 + 0x70),(int)param_11);
      }
      break;
    case (ushort *)0x1e:
      uVar16 = FUN_802aa694(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            (int)pcVar3);
      if (2 < DAT_80540a20) {
        FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_Disconnect_Ind_C_80395d80,(uint)*(ushort *)(pcVar3 + 0x14),
                     uVar10,iVar11,param_14,param_15,param_16,in_stack_ffffffe8);
      }
      FUN_802aace4(pcVar3);
      (*pcVar15)(uVar2,0);
    }
    FUN_80255a54();
    return;
  case 6:
    uVar17 = FUN_80255a08();
    pcVar3 = (char *)((ulonglong)uVar17 >> 0x20);
    uVar10 = 0x80540000;
    iVar11 = *(int *)(pcVar3 + 0x30);
    pcVar15 = *(code **)(iVar11 + 0x18);
    uVar2 = *(undefined2 *)(pcVar3 + 0x14);
    uVar16 = extraout_f1_05;
    if (3 < DAT_80540a20) {
      uVar16 = FUN_8028cc6c(extraout_f1_05,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            0x80003,s_L2CAP___st__OPEN_evt___d_80396368,(int)uVar17,0x80540000,
                            iVar11,param_14,param_15,param_16,in_stack_ffffffe8);
    }
    switch((int)uVar17) {
    case 3:
      if (2 < DAT_80540a20) {
        FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_Disconnect_Ind_C_80395d80,(uint)*(ushort *)(pcVar3 + 0x14),
                     uVar10,iVar11,param_14,param_15,param_16,in_stack_ffffffe8);
      }
      FUN_802aace4(pcVar3);
      (*pcVar15)(uVar2,0);
      break;
    case 6:
      if (*(code **)(*(int *)(pcVar3 + 0x30) + 0x20) != (code *)0x0) {
        (**(code **)(*(int *)(pcVar3 + 0x30) + 0x20))(*(int *)(pcVar3 + 0x10) + 0x2a);
      }
      break;
    case 0xe:
      uVar12 = *(undefined4 *)(pcVar3 + 4);
      cVar4 = pcVar3[0x34];
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\x05';
      uVar8 = 0x1e;
      pcVar3[0x34] = '\0';
      FUN_8028d220((int *)(pcVar3 + 0x18),3,0x1e);
      cVar5 = FUN_802aaff8((int)pcVar3,param_11);
      if (cVar5 == '\0') {
        uVar16 = FUN_8028d290((int *)(pcVar3 + 0x18));
        *(undefined4 *)(pcVar3 + 4) = uVar12;
        pcVar3[0x34] = cVar4;
        FUN_802aa1e8(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)pcVar3,
                     param_11,uVar8,uVar10,iVar11,param_14,param_15,param_16);
      }
      else {
        (**(code **)(*(int *)(pcVar3 + 0x30) + 0x10))(*(undefined2 *)(pcVar3 + 0x14),param_11);
      }
      break;
    case 0x11:
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\b';
      uVar16 = FUN_8028d220((int *)(pcVar3 + 0x18),3,0x1e);
      if (2 < DAT_80540a20) {
        FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_Disconnect_Ind_C_8039628c,(uint)*(ushort *)(pcVar3 + 0x14),
                     uVar10,iVar11,param_14,param_15,param_16,in_stack_ffffffe8);
      }
      (**(code **)(*(int *)(pcVar3 + 0x30) + 0x18))(*(undefined2 *)(pcVar3 + 0x14),1);
      break;
    case 0x13:
      (**(code **)(*(int *)(pcVar3 + 0x30) + 0x24))(*(undefined2 *)(pcVar3 + 0x14),param_11);
      break;
    case 0x17:
      uVar16 = FUN_802ab180((int)pcVar3,(int)param_11);
      FUN_802a9ef0(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)pcVar3,
                   (int)param_11);
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\x05';
      pcVar3[0x34] = '\0';
      FUN_8028d220((int *)(pcVar3 + 0x18),3,0x1e);
      break;
    case 0x1a:
      FUN_802aa694(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)pcVar3);
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\a';
      FUN_8028d220((int *)(pcVar3 + 0x18),3,0x1e);
      break;
    case 0x1d:
      *param_11 = *(ushort *)(pcVar3 + 0x14);
      FUN_802a7478(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    FUN_80255a54();
    return;
  case 7:
    uVar17 = FUN_80255a04();
    pcVar3 = (char *)((ulonglong)uVar17 >> 0x20);
    uVar10 = 0x80540000;
    iVar11 = *(int *)(pcVar3 + 0x30);
    pcVar14 = *(code **)(iVar11 + 0x1c);
    pcVar15 = *(code **)(iVar11 + 0x18);
    uVar13 = (uint)*(ushort *)(pcVar3 + 0x14);
    uVar16 = extraout_f1_06;
    if (3 < DAT_80540a20) {
      uVar16 = FUN_8028cc6c(extraout_f1_06,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            0x80003,s_L2CAP___st__W4_L2CAP_DISC_RSP_ev_803963f0,(int)uVar17,
                            0x80540000,iVar11,param_14,param_15,param_16,in_stack_ffffffd8);
    }
    switch((int)uVar17) {
    case 3:
      if (2 < DAT_80540a20) {
        FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_Disconnect_Ind_C_80395d80,(uint)*(ushort *)(pcVar3 + 0x14),
                     uVar10,iVar11,param_14,param_15,param_16,in_stack_ffffffd8);
      }
      FUN_802aace4(pcVar3);
      (*pcVar15)(uVar13,0);
      break;
    case 0x11:
      uVar9 = (uint)*(ushort *)(pcVar3 + 0x16);
      FUN_802aa768(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(pcVar3 + 0x10),(uint)(byte)pcVar3[0x36],(uint)*(ushort *)(pcVar3 + 0x14)
                   ,uVar9,iVar11,param_14,param_15,param_16);
      uVar16 = FUN_802aace4(pcVar3);
      if (pcVar14 != (code *)0x0) {
        if (2 < DAT_80540a20) {
          FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                       s_L2CAP___Calling_DisconnectCfm_Cb_80396418,uVar13,uVar9,iVar11,param_14,
                       param_15,param_16,in_stack_ffffffd8);
        }
        (*pcVar14)(uVar13,0);
      }
      break;
    case 0x12:
      uVar16 = FUN_802aace4(pcVar3);
      if (pcVar14 != (code *)0x0) {
        if (2 < DAT_80540a20) {
          FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                       s_L2CAP___Calling_DisconnectCfm_Cb_80396418,uVar13,uVar10,iVar11,param_14,
                       param_15,param_16,in_stack_ffffffd8);
        }
        (*pcVar14)(uVar13,0);
      }
      break;
    case 0x13:
    case 0x1d:
      FUN_8028a35c((int)param_11);
      break;
    case 0x1e:
      uVar16 = FUN_802aace4(pcVar3);
      if (pcVar14 != (code *)0x0) {
        if (2 < DAT_80540a20) {
          FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                       s_L2CAP___Calling_DisconnectCfm_Cb_80396418,uVar13,uVar10,iVar11,param_14,
                       param_15,param_16,in_stack_ffffffd8);
        }
        (*pcVar14)(uVar13,0xeeee);
      }
    }
    FUN_80255a50();
    return;
  case 8:
    uVar17 = FUN_80255a0c();
    pcVar3 = (char *)((ulonglong)uVar17 >> 0x20);
    uVar10 = 0x80540000;
    iVar11 = *(int *)(pcVar3 + 0x30);
    pcVar15 = *(code **)(iVar11 + 0x18);
    uVar2 = *(undefined2 *)(pcVar3 + 0x14);
    uVar16 = extraout_f1_07;
    if (3 < DAT_80540a20) {
      uVar16 = FUN_8028cc6c(extraout_f1_07,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            0x80003,s_L2CAP___st__W4_L2CA_DISC_RSP_evt_803964b8,(int)uVar17,
                            0x80540000,iVar11,param_14,param_15,param_16,in_stack_ffffffe8);
    }
    switch((int)uVar17) {
    case 3:
      if (2 < DAT_80540a20) {
        FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_Disconnect_Ind_C_80395d80,(uint)*(ushort *)(pcVar3 + 0x14),
                     uVar10,iVar11,param_14,param_15,param_16,in_stack_ffffffe8);
      }
      FUN_802aace4(pcVar3);
      (*pcVar15)(uVar2,0);
      break;
    case 0x13:
    case 0x1d:
      FUN_8028a35c((int)param_11);
      break;
    case 0x1b:
      FUN_802aa768(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(pcVar3 + 0x10),(uint)(byte)pcVar3[0x36],(uint)*(ushort *)(pcVar3 + 0x14)
                   ,(uint)*(ushort *)(pcVar3 + 0x16),iVar11,param_14,param_15,param_16);
      FUN_802aace4(pcVar3);
      break;
    case 0x1e:
      uVar13 = (uint)*(ushort *)(pcVar3 + 0x16);
      uVar16 = FUN_802aa768(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            *(int *)(pcVar3 + 0x10),(uint)(byte)pcVar3[0x36],
                            (uint)*(ushort *)(pcVar3 + 0x14),uVar13,iVar11,param_14,param_15,
                            param_16);
      if (2 < DAT_80540a20) {
        FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_Disconnect_Ind_C_80395d80,(uint)*(ushort *)(pcVar3 + 0x14),
                     uVar13,iVar11,param_14,param_15,param_16,in_stack_ffffffe8);
      }
      FUN_802aace4(pcVar3);
      (*pcVar15)(uVar2,0);
    }
    FUN_80255a58();
    return;
  default:
    return;
  }
  switch(param_10) {
  case 3:
    FUN_8029b8e4(*(int *)(param_9 + 0x10) + 0x2a);
    FUN_802aace4(param_9);
    break;
  case 7:
    param_9[4] = '\0';
    param_9[5] = '\0';
    param_9[6] = '\0';
    param_9[7] = '\x04';
    uVar16 = FUN_8028d220((int *)(param_9 + 0x18),3,0x3c);
    if (2 < DAT_80540a20) {
      FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                   s_L2CAP___Calling_Connect_Ind_Cb___80395f38,(uint)*(ushort *)(param_9 + 0x14),
                   uVar10,param_13,param_14,param_15,param_16,in_stack_ffffffe8);
    }
    (**(code **)(*(int *)(param_9 + 0x30) + 4))
              (*(int *)(param_9 + 0x10) + 0x2a,*(undefined2 *)(param_9 + 0x14),
               *(undefined2 *)(*(int *)(param_9 + 0x30) + 2),param_9[0x36]);
    break;
  case 8:
    FUN_802a9d58(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,3,0,
                 uVar10,param_13,param_14,param_15,param_16);
    FUN_802aace4(param_9);
    break;
  case 0x11:
    FUN_802aa768(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x10),(uint)(byte)param_9[0x36],
                 (uint)*(ushort *)(param_9 + 0x14),(uint)*(ushort *)(param_9 + 0x16),param_13,
                 param_14,param_15,param_16);
    FUN_8029b8e4(*(int *)(param_9 + 0x10) + 0x2a);
    FUN_802aace4(param_9);
    break;
  case 0x13:
  case 0x1d:
    FUN_8028a35c((int)param_11);
    break;
  case 0x1a:
    FUN_802aace4(param_9);
  }
  return;
}



// ===== 802a7478 FUN_802a7478 =====

void FUN_802a7478(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 extraout_f1;
  undefined8 uVar5;
  undefined4 in_stack_ffffffe8;
  
  uVar5 = FUN_80255a0c();
  iVar1 = (int)((ulonglong)uVar5 >> 0x20);
  uVar2 = (uint)uVar5;
  if ((uVar2 == 0) || (*(short *)(iVar1 + 0x78) == 0)) {
    uVar5 = extraout_f1;
    if (uVar2 == 0) {
      uVar2 = FUN_8028a9f8((int *)(iVar1 + 0x70));
    }
  }
  else {
    uVar5 = FUN_8028a77c((int *)(iVar1 + 0x70),uVar2);
    uVar2 = FUN_8028a9f8((int *)(iVar1 + 0x70));
  }
  while (uVar2 != 0) {
    uVar3 = (uint)*(ushort *)(uVar2 + 4);
    if (uVar3 < 9) {
      if (DAT_80540a20 != '\0') {
        FUN_8028cc6c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80000,
                     s_L2CAP___cannot_send_buffer__offs_80396550,uVar3,in_r6,in_r7,in_r8,in_r9,
                     in_r10,in_stack_ffffffe8);
      }
      uVar5 = FUN_8028a35c(uVar2);
      uVar2 = FUN_8028a9f8((int *)(iVar1 + 0x70));
    }
    else {
      *(short *)(uVar2 + 4) = (short)(uVar3 - 8);
      iVar4 = uVar2 + (uVar3 - 8 & 0xffff);
      *(short *)(uVar2 + 2) = *(short *)(uVar2 + 2) + 4;
      *(char *)(iVar4 + 8) = (char)*(undefined2 *)(*(int *)(iVar1 + 0x10) + 0x28);
      *(byte *)(iVar4 + 9) =
           (byte)((ushort)*(undefined2 *)(*(int *)(iVar1 + 0x10) + 0x28) >> 8) | 0x20;
      if (DAT_8053d4ac < *(ushort *)(uVar2 + 2)) {
        *(undefined1 *)(iVar4 + 10) = (char)DAT_8053d4ac;
        *(char *)(iVar4 + 0xb) = (char)(DAT_8053d4ac >> 8);
      }
      else {
        *(undefined1 *)(iVar4 + 10) = (char)*(ushort *)(uVar2 + 2);
        *(char *)(iVar4 + 0xb) = (char)((ushort)*(undefined2 *)(uVar2 + 2) >> 8);
      }
      *(char *)(iVar4 + 0xc) = (char)*(undefined2 *)(uVar2 + 2) + -4;
      in_r6 = (uint)*(ushort *)(uVar2 + 2);
      *(char *)(iVar4 + 0xd) = (char)(in_r6 - 4 >> 8);
      *(char *)(iVar4 + 0xe) = (char)*(undefined2 *)(iVar1 + 0x16);
      *(char *)(iVar4 + 0xf) = (char)((ushort)*(undefined2 *)(iVar1 + 0x16) >> 8);
      *(short *)(uVar2 + 2) = *(short *)(uVar2 + 2) + 4;
      uVar5 = FUN_802a7e04(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           *(undefined4 *)(iVar1 + 0x10),0,uVar2,in_r6,in_r7,in_r8,in_r9,in_r10);
      uVar2 = FUN_8028a9f8((int *)(iVar1 + 0x70));
    }
  }
  FUN_80255a58();
  return;
}



// ===== 802a761c FUN_802a761c =====

void FUN_802a761c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined1 *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  char cVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 in_stack_ffffffe8;
  
  piVar2 = FUN_8028a274(2);
  if (piVar2 != (int *)0x0) {
    pcVar3 = FUN_802a99ac((int)param_9);
    if (pcVar3 == (char *)0x0) {
      pcVar3 = FUN_802a97d8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            (uint)param_9);
      if (pcVar3 == (char *)0x0) {
        uVar5 = 0x14;
        uVar6 = FUN_8029ff48((undefined2 *)piVar2,param_9,0x14);
        if (DAT_80540a20 != '\0') {
          FUN_8028cc54(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80000,
                       s_L2CAP_failed_to_allocate_LCB_80396578,uVar5,param_12,param_13,param_14,
                       param_15,param_16,in_stack_ffffffe8);
        }
      }
      else {
        cVar4 = FUN_802a9ac4();
        pcVar3[0x30] = cVar4;
        FUN_8029fee8((undefined2 *)piVar2,param_9,cVar4);
        pcVar3[4] = '\0';
        pcVar3[5] = '\0';
        pcVar3[6] = '\0';
        pcVar3[7] = '\x03';
        FUN_8028d220((int *)(pcVar3 + 0x10),2,0x3c);
      }
    }
    else {
      iVar1 = *(int *)(pcVar3 + 4);
      if ((iVar1 == 3) || (iVar1 == 1)) {
        FUN_8029fee8((undefined2 *)piVar2,param_9,pcVar3[0x30]);
        pcVar3[4] = '\0';
        pcVar3[5] = '\0';
        pcVar3[6] = '\0';
        pcVar3[7] = '\x03';
      }
      else if (iVar1 == 5) {
        FUN_8029ff48((undefined2 *)piVar2,param_9,0x15);
      }
      else {
        if (DAT_80540a20 != '\0') {
          FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80000,
                       s_L2CAP_got_conn_req_while_connect_80396598,param_11,param_12,param_13,
                       param_14,param_15,param_16,in_stack_ffffffe8);
        }
        FUN_8028a35c((int)piVar2);
      }
    }
  }
  return;
}



// ===== 802a7770 FUN_802a7770 =====

undefined4
FUN_802a7770(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            ,uint param_10,uint param_11,uint param_12,undefined4 param_13,uint param_14,
            uint param_15,undefined4 param_16)

{
  char *pcVar1;
  uint uVar2;
  undefined *puVar3;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 uVar4;
  int iVar5;
  undefined *puVar6;
  char *pcVar7;
  char *pcVar8;
  undefined8 uVar9;
  ushort auStackY_2c [2];
  undefined4 in_stack_ffffffd8;
  
  uVar4 = 6;
  uVar9 = FUN_80004338((uint)(auStackY_2c + 2),param_11,6);
  pcVar1 = FUN_802a99ac((int)(auStackY_2c + 2));
  if (pcVar1 == (char *)0x0) {
    uVar2 = FUN_8029c1fc(param_10);
    if (((uVar2 & 0xff) == 0) && (1 < DAT_80540a20)) {
      FUN_8028cc54(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP_got_conn_comp_for_unknown_B_803965c0,uVar4,param_12,param_13,param_14,
                   param_15,param_16,in_stack_ffffffd8);
    }
    uVar4 = 0;
  }
  else {
    iVar5 = *(int *)(pcVar1 + 4);
    if (iVar5 == 3) {
      *(short *)(pcVar1 + 0x28) = (short)param_10;
      if ((param_9 & 0xff) == 0) {
        pcVar1[4] = '\0';
        pcVar1[5] = '\0';
        pcVar1[6] = '\0';
        pcVar1[7] = '\x04';
        puVar3 = FUN_80295360(param_11);
        if (puVar3 == (undefined *)0x0) {
          uVar2 = (uint)(byte)pcVar1[0x30];
          puVar6 = (undefined *)0x0;
          uVar9 = FUN_80293210(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               auStackY_2c + 2,0,0,param_10,uVar2,param_14,param_15,param_16);
          uVar4 = extraout_r4_00;
        }
        else {
          uVar2 = (uint)(byte)pcVar1[0x30];
          puVar6 = puVar3 + 0x35;
          uVar9 = FUN_80293210(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               auStackY_2c + 2,puVar3 + 0x22,(uint)puVar6,param_10,uVar2,param_14,
                               param_15,param_16);
          uVar4 = extraout_r4;
        }
        FUN_802a96ac(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,uVar4,puVar6,
                     param_10,uVar2,param_14,param_15,param_16);
        uVar9 = FUN_8028d290((int *)(pcVar1 + 0x10));
        for (pcVar7 = *(char **)(pcVar1 + 8); pcVar7 != (char *)0x0; pcVar7 = *(char **)(pcVar7 + 8)
            ) {
          uVar9 = FUN_802a6140(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar7,
                               0,auStackY_2c + 2,param_10,uVar2,param_14,param_15,param_16);
        }
        if (*(int *)(pcVar1 + 0x54) == 0) {
          if (*(int *)(pcVar1 + 8) == 0) {
            FUN_8028d220((int *)(pcVar1 + 0x10),2,0x3c);
          }
        }
        else {
          FUN_802aa828(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)pcVar1,0,0
                       ,param_10,uVar2,param_14,param_15,param_16);
          FUN_8028d220((int *)(pcVar1 + 0x10),2,0x1e);
        }
      }
      else if (((param_9 & 0xff) == 9) && (uVar2 = FUN_802ab5b4(), (uVar2 & 0xff) != 0)) {
        pcVar1[4] = '\0';
        pcVar1[5] = '\0';
        pcVar1[6] = '\0';
        pcVar1[7] = '\x01';
        pcVar1[0x28] = -1;
        pcVar1[0x29] = -1;
      }
      else {
        pcVar7 = *(char **)(pcVar1 + 8);
        while (pcVar7 != (char *)0x0) {
          pcVar8 = *(char **)(pcVar7 + 8);
          uVar9 = FUN_802a6140(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar7,
                               1,auStackY_2c + 2,param_12,param_13,param_14,param_15,param_16);
          pcVar7 = pcVar8;
        }
        FUN_802a98ac(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar1);
      }
      uVar4 = 1;
    }
    else {
      if (DAT_80540a20 != 0) {
        param_12 = param_9;
        uVar9 = FUN_8028cc84(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80000,
                             s_L2CAP_got_conn_comp_in_bad_state_803965e8,iVar5,param_9,param_13,
                             param_14,param_15,param_16,in_stack_ffffffd8);
      }
      if (param_9 != 0) {
        FUN_802a7a5c(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (uint)*(ushort *)(pcVar1 + 0x28),(char)param_9,iVar5,param_12,param_13,param_14
                     ,param_15,param_16);
      }
      uVar4 = 0;
    }
  }
  return uVar4;
}



// ===== 802a79a8 FUN_802a79a8 =====

void FUN_802a79a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  uint uVar1;
  char *pcVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined8 uVar5;
  ushort auStackY_1c [2];
  undefined4 in_stack_ffffffe8;
  
  uVar3 = 6;
  uVar5 = FUN_80004338((uint)(auStackY_1c + 2),param_9,6);
  pcVar2 = FUN_802a99ac(param_9);
  if (pcVar2 == (char *)0x0) {
    if (1 < DAT_80540a20) {
      FUN_8028cc54(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP_got_sec_comp_for_unknown_B_8039661c,uVar3,param_12,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
  }
  else {
    uVar1 = countLeadingZeros(param_11);
    pcVar2 = *(char **)(pcVar2 + 8);
    while (pcVar2 != (char *)0x0) {
      pcVar4 = *(char **)(pcVar2 + 8);
      uVar5 = FUN_802a6140(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar2,
                           8 - (uVar1 >> 5 & 1) & 0xff,auStackY_1c + 2,param_12,param_13,param_14,
                           param_15,param_16);
      pcVar2 = pcVar4;
    }
  }
  return;
}



// ===== 802a7a5c FUN_802a7a5c =====

undefined4
FUN_802a7a5c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            ,char param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,uint param_14
            ,uint param_15,undefined4 param_16)

{
  undefined1 *puVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  char local_18 [12];
  
  uVar4 = 1;
  local_18[0] = param_10;
  puVar1 = FUN_802a9a34(param_9);
  if (puVar1 == (undefined1 *)0x0) {
    uVar4 = 0;
  }
  else {
    if (DAT_80540117 != '\x0e') {
      DAT_80540117 = local_18[0];
    }
    pcVar2 = *(char **)(puVar1 + 8);
    while (pcVar2 != (char *)0x0) {
      pcVar3 = *(char **)(pcVar2 + 8);
      param_1 = FUN_802a6140(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar2,
                             3,(ushort *)local_18,param_12,param_13,param_14,param_15,param_16);
      pcVar2 = pcVar3;
    }
    uVar5 = FUN_8029a140((int)(puVar1 + 0x2a));
    param_1 = FUN_802a98ac(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar1);
  }
  puVar1 = FUN_802ab524(1);
  if (puVar1 != (undefined1 *)0x0) {
    FUN_802ab33c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return uVar4;
}



// ===== 802a7b18 FUN_802a7b18 =====

undefined4
FUN_802a7b18(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            ,undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            uint param_14,uint param_15,undefined4 param_16)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  puVar1 = FUN_802a9a34(param_9);
  if (puVar1 == (undefined1 *)0x0) {
    uVar2 = 0;
  }
  else {
    for (pcVar3 = *(char **)(puVar1 + 8); pcVar3 != (char *)0x0; pcVar3 = *(char **)(pcVar3 + 8)) {
      if (*(int *)(*(int *)(pcVar3 + 0x30) + 0x20) != 0) {
        param_1 = FUN_802a6140(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               pcVar3,6,(ushort *)0x0,param_12,param_13,param_14,param_15,param_16);
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 802a7b88 FUN_802a7b88 =====

void FUN_802a7b88(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined1 *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  code *pcVar4;
  undefined4 unaff_r30;
  char *pcVar5;
  
  iVar1 = *(int *)(param_9 + 4);
  if ((((iVar1 == 2) || (iVar1 == 3)) || (iVar1 == 1)) || (iVar1 == 5)) {
    pcVar2 = *(char **)(param_9 + 8);
    while (pcVar2 != (char *)0x0) {
      pcVar5 = *(char **)(pcVar2 + 8);
      param_11 = 0;
      param_1 = FUN_802a6140(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar2,
                             3,(ushort *)0x0,param_12,param_13,param_14,param_15,param_16);
      pcVar2 = pcVar5;
    }
    param_1 = FUN_802a98ac(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  }
  if (*(int *)(param_9 + 4) == 4) {
    pcVar4 = *(code **)(param_9 + 0x54);
    if (pcVar4 != (code *)0x0) {
      *(undefined4 *)(param_9 + 0x54) = 0;
      param_1 = (*pcVar4)(2);
      if (1 < DAT_80540a20) {
        param_1 = FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               0x80001,s_L2CAP___ping_timeout_80396644,param_11,param_12,param_13,
                               param_14,param_15,param_16,unaff_r30);
      }
      pcVar2 = *(char **)(param_9 + 8);
      while (pcVar2 != (char *)0x0) {
        pcVar5 = *(char **)(pcVar2 + 8);
        param_1 = FUN_802a6140(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               pcVar2,3,(ushort *)0x0,param_12,param_13,param_14,param_15,param_16);
        pcVar2 = pcVar5;
      }
    }
    if (*(int *)(param_9 + 8) == 0) {
      uVar3 = FUN_8029c6bc((uint)*(ushort *)(param_9 + 0x28),0x13);
      if ((uVar3 & 0xff) == 1) {
        iVar1 = 0x1e;
        *(undefined4 *)(param_9 + 4) = 5;
      }
      else if ((uVar3 & 0xff) == 0) {
        *(undefined4 *)(param_9 + 4) = 5;
        iVar1 = 0xffff;
      }
      else {
        iVar1 = 1;
      }
      if (iVar1 != 0xffff) {
        FUN_8028d220((int *)(param_9 + 0x10),2,iVar1);
      }
    }
    else {
      FUN_802a7e04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,0,
                   param_12,param_13,param_14,param_15,param_16);
    }
  }
  return;
}



// ===== 802a7cfc FUN_802a7cfc =====

undefined4 FUN_802a7cfc(int param_1,undefined2 *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  
  if ((uint)DAT_8053d4ae < (uint)(ushort)param_2[1]) {
    uVar2 = (uint)DAT_80540a24;
    uVar3 = (int)((uint)(ushort)param_2[1] + (uint)DAT_8053d4ac + -5) / (int)(uint)DAT_8053d4ac &
            0xffff;
    if (uVar2 < uVar3) {
      param_2[3] = DAT_80540a24;
      *(undefined1 *)(param_1 + 0x40) = 1;
      uVar3 = uVar2;
    }
    uVar1 = *(ushort *)(param_1 + 0x36);
    uVar4 = (ushort)uVar3;
    if (uVar1 < uVar3) {
      param_2[3] = uVar1;
      *(undefined1 *)(param_1 + 0x40) = 1;
      uVar4 = uVar1;
    }
    DAT_80540a24 = DAT_80540a24 - uVar4;
    *(ushort *)(param_1 + 0x36) = *(short *)(param_1 + 0x36) - uVar4;
    *(ushort *)(param_1 + 0x38) = *(short *)(param_1 + 0x38) + uVar4;
    FUN_8028cab4(param_2,0x2100);
  }
  else {
    *(short *)(param_1 + 0x36) = *(short *)(param_1 + 0x36) + -1;
    *(short *)(param_1 + 0x38) = *(short *)(param_1 + 0x38) + 1;
    DAT_80540a24 = DAT_80540a24 - 1;
    FUN_8028cab4(param_2,0x2100);
  }
  return 1;
}



// ===== 802a7e04 FUN_802a7e04 =====

void FUN_802a7e04(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined8 extraout_f1;
  undefined8 uVar5;
  undefined1 auStackY_2c [4];
  undefined4 in_stack_ffffffd8;
  ushort auStack_24 [4];
  undefined1 local_1c;
  
  iVar1 = FUN_80255a08();
  uVar5 = extraout_f1;
  if (param_11 != 0) {
    uVar2 = param_11;
    if ((*(ushort *)(iVar1 + 0x3a) <= *(ushort *)(iVar1 + 0x4c)) &&
       (*(char *)(iVar1 + 0x41) == '\0')) {
      for (iVar4 = *(int *)(iVar1 + 8); iVar4 != 0; iVar4 = *(int *)(iVar4 + 8)) {
        if (1 < DAT_80540a20) {
          uVar2 = (uint)*(ushort *)(iVar4 + 0x14);
          uVar5 = FUN_8028cc6c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001
                               ,s_L2CAP___Congested____CID__0x_04x_8039665c,uVar2,param_12,param_13,
                               param_14,param_15,param_16,in_stack_ffffffd8);
        }
        if (*(int *)(*(int *)(iVar4 + 0x30) + 0x28) != 0) {
          if (2 < DAT_80540a20) {
            FUN_8028cc6c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                         s_L2CAP___Calling_CongestionStatus_80396688,(uint)*(ushort *)(iVar4 + 0x14)
                         ,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
          }
          uVar2 = *(uint *)(iVar4 + 0x30);
          uVar5 = (**(code **)(uVar2 + 0x28))(*(undefined2 *)(iVar4 + 0x14),1);
        }
      }
      *(undefined1 *)(iVar1 + 0x41) = 1;
    }
    if (*(ushort *)(iVar1 + 0x3e) < *(ushort *)(iVar1 + 0x4c)) {
      uVar5 = FUN_8028a35c(param_11);
      if (1 < DAT_80540a20) {
        uVar5 = FUN_8028cc54(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                             s_____L2CAP___buffer_dropped_803966c8,uVar2,param_12,param_13,param_14,
                             param_15,param_16,in_stack_ffffffd8);
      }
    }
    else {
      *(undefined2 *)(param_11 + 6) = 0;
      uVar5 = FUN_8028a77c((int *)(iVar1 + 0x44),param_11);
    }
  }
  if (*(char *)(iVar1 + 0x40) == '\0') {
    uVar2 = FUN_80298dbc(iVar1 + 0x2a,auStackY_2c + 4);
    if ((((uVar2 & 0xff) == 0) && ((char)((uint)in_stack_ffffffd8 >> 0x18) == '\x03')) &&
       (*(short *)(iVar1 + 0x4c) != 0)) {
      local_1c = 0;
      FUN_80298bec(0x80,iVar1 + 0x2a,auStack_24);
      FUN_8028d220((int *)(iVar1 + 0x10),2,1);
    }
    else {
      while (((DAT_80540a24 != 0 && (*(short *)(iVar1 + 0x36) != 0)) &&
             ((*(int *)(iVar1 + 0x44) != 0 && (*(short *)(*(int *)(iVar1 + 0x44) + 6) == 0))))) {
        if (*(char *)(iVar1 + 0x40) != '\0') goto LAB_802a80b8;
        puVar3 = (undefined2 *)FUN_8028a9f8((int *)(iVar1 + 0x44));
        if ((puVar3 == (undefined2 *)0x0) ||
           (uVar2 = FUN_802a7cfc(iVar1,puVar3), (uVar2 & 0xff) == 0)) break;
      }
      if (*(char *)(iVar1 + 0x40) == '\0') {
        if ((*(short *)(iVar1 + 0x4c) != 0) && (*(short *)(iVar1 + 0x36) != 0)) {
          uVar5 = FUN_8028d220((int *)(iVar1 + 0x10),2,2);
        }
        if ((*(char *)(iVar1 + 0x41) != '\0') &&
           (*(ushort *)(iVar1 + 0x4c) <= *(ushort *)(iVar1 + 0x3c))) {
          iVar4 = *(int *)(iVar1 + 8);
          *(undefined1 *)(iVar1 + 0x41) = 0;
          for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + 8)) {
            if (*(int *)(*(int *)(iVar4 + 0x30) + 0x28) != 0) {
              if (2 < DAT_80540a20) {
                FUN_8028cc6c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                             s_L2CAP___Calling_CongestionStatus_803966e8,
                             (uint)*(ushort *)(iVar4 + 0x14),param_12,param_13,param_14,param_15,
                             param_16,in_stack_ffffffd8);
              }
              uVar5 = (**(code **)(*(int *)(iVar4 + 0x30) + 0x28))(*(undefined2 *)(iVar4 + 0x14),0);
              if (*(char *)(iVar1 + 0x41) != '\0') break;
            }
          }
        }
      }
    }
  }
LAB_802a80b8:
  FUN_80255a54();
  return;
}



// ===== 802a80d0 FUN_802a80d0 =====

void FUN_802a80d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  short sVar1;
  uint uVar2;
  short sVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined4 in_stack_ffffffd8;
  
  uVar7 = FUN_802559fc();
  iVar4 = 0;
  if (DAT_805411d8 != 0) {
    if ((DAT_80540a28 != '\0') && (DAT_80540a82 == '\x01')) {
      iVar4 = 1;
    }
    if ((DAT_80540a84 != '\0') && (DAT_80540ade == '\x01')) {
      iVar4 = iVar4 + 1;
    }
    if ((DAT_80540ae0 != '\0') && (DAT_80540b3a == '\x01')) {
      iVar4 = iVar4 + 1;
    }
    if ((DAT_80540b3c != '\0') && (DAT_80540b96 == '\x01')) {
      iVar4 = iVar4 + 1;
    }
    uVar6 = 0;
    pcVar5 = &DAT_80540a28;
    sVar1 = DAT_80540a22 / DAT_805411d8 + 1;
    do {
      if (*pcVar5 != '\0') {
        if ((iVar4 == 0) || (pcVar5[0x5a] == '\x01')) {
          *(short *)(pcVar5 + 0x34) = sVar1;
          *(short *)(pcVar5 + 0x36) = sVar1;
        }
        else {
          pcVar5[0x34] = '\0';
          pcVar5[0x35] = '\x03';
          pcVar5[0x36] = '\0';
          pcVar5[0x37] = '\x03';
        }
        uVar2 = ((uint)*(ushort *)(pcVar5 + 0x34) * 0x78) / 100;
        sVar3 = (short)uVar2;
        *(short *)(pcVar5 + 0x3a) = sVar3;
        *(ushort *)(pcVar5 + 0x3c) = sVar3 - 3U & -(ushort)(3 < (uVar2 & 0xffff));
        *(short *)(pcVar5 + 0x3e) = sVar3 + 2;
        if (4 < DAT_80540a20) {
          uVar7 = FUN_8028cce4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80004
                               ,s_LCB__d_Priority__d_XmitWindow__d_80396728,uVar6 & 0xffff,
                               (uint)(byte)pcVar5[0x5a],(uint)*(ushort *)(pcVar5 + 0x36),
                               (uint)*(ushort *)(pcVar5 + 0x3a),(uint)*(ushort *)(pcVar5 + 0x3c),
                               (uint)*(ushort *)(pcVar5 + 0x3e),in_stack_ffffffd8);
        }
      }
      uVar6 = uVar6 + 1;
      pcVar5 = pcVar5 + 0x5c;
    } while (uVar6 < 4);
  }
  FUN_80255a48();
  return;
}



// ===== 802a8268 FUN_802a8268 =====

void FUN_802a8268(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  short sVar6;
  ushort uVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  byte bVar10;
  undefined8 extraout_f1;
  undefined8 uVar11;
  
  pbVar8 = (byte *)FUN_80255a08();
  bVar4 = *pbVar8;
  pbVar8 = pbVar8 + 1;
  uVar11 = extraout_f1;
  for (bVar10 = 0; bVar10 < bVar4; bVar10 = bVar10 + 1) {
    pbVar1 = pbVar8 + 1;
    pbVar2 = pbVar8 + 3;
    bVar5 = *pbVar8;
    pbVar3 = pbVar8 + 2;
    pbVar8 = pbVar8 + 4;
    uVar7 = CONCAT11(*pbVar2,*pbVar3);
    puVar9 = FUN_802a9a34((uint)CONCAT11(*pbVar1,bVar5));
    if (puVar9 != (undefined1 *)0x0) {
      sVar6 = *(short *)(puVar9 + 0x36);
      *(ushort *)(puVar9 + 0x36) = sVar6 + uVar7;
      if (*(ushort *)(puVar9 + 0x34) < (ushort)(sVar6 + uVar7)) {
        *(ushort *)(puVar9 + 0x36) = *(ushort *)(puVar9 + 0x34);
      }
      if (uVar7 < *(ushort *)(puVar9 + 0x38)) {
        *(ushort *)(puVar9 + 0x38) = *(ushort *)(puVar9 + 0x38) - uVar7;
      }
      else {
        *(undefined2 *)(puVar9 + 0x38) = 0;
      }
      DAT_80540a24 = DAT_80540a24 + uVar7;
      uVar11 = FUN_802a7e04(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar9,0,
                            0,in_r6,in_r7,in_r8,in_r9,in_r10);
    }
  }
  FUN_80255a54();
  return;
}



// ===== 802a834c FUN_802a834c =====

void FUN_802a834c(undefined2 param_1)

{
  DAT_80540a22 = param_1;
  DAT_80540a24 = param_1;
  return;
}



// ===== 802a8360 FUN_802a8360 =====

void FUN_802a8360(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar9;
  int iVar10;
  undefined8 extraout_f1;
  undefined8 uVar11;
  undefined4 in_stack_ffffffd8;
  
  iVar4 = FUN_80255a00();
  uVar7 = 0;
  *(undefined2 *)(iVar4 + 6) = 0;
  iVar8 = iVar4 + (uint)*(ushort *)(iVar4 + 4);
  bVar1 = *(byte *)(iVar8 + 9);
  uVar6 = (uint)*(byte *)(iVar8 + 8);
  uVar2 = (uint)CONCAT11(*(undefined1 *)(iVar8 + 0xb),*(undefined1 *)(iVar8 + 10));
  DAT_805411dc = (undefined1 *)0x0;
  uVar11 = extraout_f1;
  puVar5 = FUN_802a9a34(CONCAT11(bVar1,*(byte *)(iVar8 + 8)) & 0xfff);
  if (puVar5 != (undefined1 *)0x0) {
    if ((bVar1 >> 4 & 3) == 2) {
      if (*(int *)(puVar5 + 0x50) != 0) {
        if (1 < DAT_80540a20) {
          FUN_8028cc54(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                       s_L2CAP___dropping_incomplete_pkt_80396770,uVar6,uVar7,iVar8,in_r8,in_r9,
                       in_r10,in_stack_ffffffd8);
        }
        FUN_8028a35c(*(int *)(puVar5 + 0x50));
      }
      *(int *)(puVar5 + 0x50) = iVar4;
      iVar10 = iVar4;
      DAT_805411dc = puVar5;
    }
    else {
      iVar10 = *(int *)(puVar5 + 0x50);
      if (iVar10 == 0) {
        iVar10 = 0;
      }
      else {
        iVar9 = iVar10 + (uint)*(ushort *)(iVar10 + 4);
        uVar3 = (uint)CONCAT11(*(undefined1 *)(iVar9 + 0xb),*(undefined1 *)(iVar9 + 10));
        if (uVar3 + uVar2 < 0x6a0) {
          DAT_805411dc = puVar5;
          if (4 < *(ushort *)(iVar4 + 2)) {
            FUN_80004338(iVar10 + (uint)*(ushort *)(iVar10 + 4) + (uint)*(ushort *)(iVar10 + 2) + 8,
                         iVar4 + (uint)*(ushort *)(iVar4 + 4) + 0xc,*(ushort *)(iVar4 + 2) - 4);
            *(short *)(iVar10 + 2) = *(short *)(iVar4 + 2) + *(short *)(iVar10 + 2) + -4;
          }
          FUN_8028a35c(iVar4);
          iVar8 = uVar3 + uVar2;
          *(char *)(iVar9 + 10) = (char)iVar8;
          *(char *)(iVar9 + 0xb) = (char)((uint)iVar8 >> 8);
        }
        else {
          if (1 < DAT_80540a20) {
            FUN_8028cc54(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                         s_L2CAP___dropping_too_long_pkt_80396790,uVar6,uVar7,iVar8,in_r8,in_r9,
                         in_r10,in_stack_ffffffd8);
          }
          FUN_8028a35c(*(int *)(puVar5 + 0x50));
          iVar10 = 0;
          *(undefined4 *)(puVar5 + 0x50) = 0;
        }
      }
    }
    if (iVar10 == 0) {
      FUN_8028a35c(iVar4);
    }
  }
  FUN_80255a4c();
  return;
}



// ===== 802a8530 FUN_802a8530 =====

undefined4 FUN_802a8530(void)

{
  int iVar1;
  int iVar2;
  
  if ((DAT_805411dc == 0) || (iVar1 = *(int *)(DAT_805411dc + 0x50), iVar1 == 0)) {
    return 1;
  }
  iVar2 = iVar1 + (uint)*(ushort *)(iVar1 + 4);
  if ((int)(*(ushort *)(iVar1 + 2) - 8) <
      (int)(uint)CONCAT11(*(undefined1 *)(iVar2 + 0xd),*(undefined1 *)(iVar2 + 0xc))) {
    return 0;
  }
  *(undefined4 *)(DAT_805411dc + 0x50) = 0;
  return 1;
}



// ===== 802a859c FUN_802a859c =====

void FUN_802a859c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,char param_10)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = FUN_802a99ac(param_9);
  if (pcVar1 != (char *)0x0) {
    pcVar1[0x30] = param_10;
  }
  iVar2 = 0;
  pcVar1 = &DAT_80540a28;
  do {
    if ((*pcVar1 != '\0') && (*(int *)(pcVar1 + 4) == 2)) {
      FUN_802ab454(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar1);
    }
    iVar2 = iVar2 + 1;
    pcVar1 = pcVar1 + 0x5c;
  } while (iVar2 < 4);
  return;
}



// ===== 802a861c FUN_802a861c =====

void FUN_802a861c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = &DAT_80540a28;
  iVar1 = 0;
  do {
    if ((*pcVar2 != '\0') && (*(int *)(pcVar2 + 4) == 2)) {
      FUN_802ab454(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar2);
    }
    iVar1 = iVar1 + 1;
    pcVar2 = pcVar2 + 0x5c;
  } while (iVar1 < 4);
  return;
}



// ===== 802a8688 FUN_802a8688 =====

void FUN_802a8688(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 in_stack_ffffffe8;
  
  iVar1 = param_9 + (uint)*(ushort *)(param_9 + 4);
  uVar3 = CONCAT11(*(undefined1 *)(iVar1 + 9),*(undefined1 *)(iVar1 + 8)) & 0xfff;
  puVar2 = FUN_802a9a34(uVar3);
  if (puVar2 == (undefined1 *)0x0) {
    if (1 < DAT_80540a20) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP___rcvd_segment_complete__u_803967b0,uVar3,param_12,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
    FUN_8028a35c(param_9);
  }
  else if (*(int *)(puVar2 + 4) == 4) {
    *(undefined2 *)(param_9 + 6) = 0;
    uVar4 = FUN_8028a8b8((int *)(puVar2 + 0x44),param_9);
    puVar2[0x40] = 0;
    FUN_802a7e04(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar2,0,0,param_12,
                 param_13,param_14,param_15,param_16);
  }
  else {
    FUN_8028a35c(param_9);
  }
  return;
}



// ===== 802a8764 FUN_802a8764 =====

void FUN_802a8764(int param_1)

{
  char *pcVar1;
  
  pcVar1 = FUN_802a99ac(param_1);
  if ((pcVar1 != (char *)0x0) && (*(int *)(pcVar1 + 8) == 0)) {
    FUN_8028d220((int *)(pcVar1 + 0x10),2,0x78);
  }
  return;
}



// ===== 802a87a8 FUN_802a87a8 =====

void FUN_802a87a8(void)

{
  FUN_8000443c(-0x7fabf5e0,0,0x7e8);
  DAT_80540ba0 = &DAT_80540c14;
  DAT_80540c1c = &DAT_80540c90;
  DAT_80540c98 = &DAT_80540d0c;
  DAT_80540d14 = &DAT_80540d88;
  DAT_80540d90 = &DAT_80540e04;
  DAT_80540e0c = &DAT_80540e80;
  DAT_80540e88 = &DAT_80540efc;
  DAT_80540f04 = &DAT_80540f78;
  DAT_80540f80 = &DAT_80540ff4;
  DAT_805411d0 = &DAT_80540b98;
  DAT_805411d4 = &DAT_80540ff4;
  DAT_80540a21 = 0;
  DAT_805411da = 2;
  DAT_80540a20 = 0;
  return;
}



// ===== 802a88bc FUN_802a88bc =====

void FUN_802a88bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort *puVar7;
  ushort *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  undefined4 in_r6;
  ushort *puVar12;
  undefined4 in_r7;
  uint in_r8;
  uint in_r9;
  undefined4 in_r10;
  uint uVar13;
  char *pcVar14;
  undefined8 extraout_f1;
  undefined8 uVar15;
  undefined4 in_stack_ffffffd8;
  
  puVar8 = (ushort *)FUN_80255a00();
  uVar4 = puVar8[2];
  pcVar14 = (char *)0x0;
  bVar1 = *(byte *)((int)puVar8 + uVar4 + 9);
  uVar11 = bVar1 >> 4 & 3;
  uVar13 = CONCAT11(bVar1,*(undefined1 *)((int)puVar8 + uVar4 + 8)) & 0xfff;
  if (uVar11 == 2) {
    uVar15 = extraout_f1;
    puVar9 = FUN_802a9a34(uVar13);
    if (puVar9 == (undefined1 *)0x0) {
      uVar11 = (uint)*(byte *)((int)puVar8 + uVar4 + 0x10);
      if ((((puVar8[3] == 0) &&
           (CONCAT11(*(undefined1 *)((int)puVar8 + uVar4 + 0xf),
                     *(undefined1 *)((int)puVar8 + uVar4 + 0xe)) == 1)) &&
          ((uVar11 == 10 || (uVar11 == 2)))) &&
         (uVar10 = FUN_8029c1fc(uVar13), (uVar10 & 0xff) == 0)) {
        if (1 < DAT_80540a20) {
          FUN_8028cccc(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                       s_L2CAP___holding_ACL_for_unknown_h_8039680c,uVar13,(uint)puVar8[3],1,uVar11,
                       (uint)DAT_805411e8,in_r10,in_stack_ffffffd8);
        }
        puVar8[3] = 2;
        FUN_8028a77c((int *)&DAT_805411e0,(int)puVar8);
        if (DAT_805411e8 == 1) {
          FUN_8028d220((int *)&DAT_805411ec,4,1);
        }
      }
      else {
        FUN_8028a35c((int)puVar8);
      }
    }
    else {
      uVar2 = *(undefined1 *)((int)puVar8 + uVar4 + 0xb);
      bVar1 = *(byte *)((int)puVar8 + uVar4 + 10);
      uVar10 = (uint)bVar1;
      puVar8[2] = puVar8[2] + 4;
      uVar6 = CONCAT11(uVar2,bVar1);
      bVar1 = *(byte *)((int)puVar8 + uVar4 + 0xd);
      uVar13 = (uint)bVar1;
      uVar11 = (uint)CONCAT11(*(undefined1 *)((int)puVar8 + uVar4 + 0xf),
                              *(undefined1 *)((int)puVar8 + uVar4 + 0xe));
      puVar7 = (ushort *)(uint)CONCAT11(bVar1,*(undefined1 *)((int)puVar8 + uVar4 + 0xc));
      if ((uVar11 < 3) || (pcVar14 = FUN_802aae88((int)puVar9,uVar11), pcVar14 != (char *)0x0)) {
        if (uVar6 < 4) {
          if (1 < DAT_80540a20) {
            FUN_8028cc54(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                         s_L2CAP___got_incorrect_hci_header_80396878,uVar13,uVar10,in_r7,in_r8,in_r9
                         ,in_r10,in_stack_ffffffd8);
          }
          FUN_8028a35c((int)puVar8);
        }
        else {
          uVar5 = puVar8[2];
          puVar8[1] = uVar6 - 4;
          puVar8[2] = uVar5 + 4;
          puVar12 = (ushort *)(uint)(ushort)(uVar6 - 4);
          if (puVar7 == puVar12) {
            if (uVar11 == 1) {
              FUN_802a8bec(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar9,
                           (int)puVar8 + uVar4 + 0x10,puVar7,puVar12,in_r7,in_r8,in_r9,in_r10);
              FUN_8028a35c((int)puVar8);
            }
            else if (uVar11 == 2) {
              uVar2 = *(undefined1 *)((int)puVar8 + uVar4 + 0x11);
              uVar3 = *(undefined1 *)((int)puVar8 + uVar4 + 0x10);
              puVar8[2] = uVar5 + 6;
              puVar8[1] = uVar6 - 6;
              if (4 < DAT_80540a20) {
                FUN_8028cc6c(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80004,
                             s_GOT_CONNECTIONLESS_DATA_PSM__d_803968c8,(uint)CONCAT11(uVar2,uVar3),
                             puVar12,in_r7,in_r8,in_r9,in_r10,in_stack_ffffffd8);
              }
              FUN_8028a35c((int)puVar8);
            }
            else if (pcVar14 == (char *)0x0) {
              FUN_8028a35c((int)puVar8);
            }
            else {
              FUN_802a6140(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar14,
                           0x13,puVar8,puVar12,in_r7,in_r8,in_r9,in_r10);
            }
          }
          else {
            if (1 < DAT_80540a20) {
              FUN_8028cc84(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                           s_L2CAP___bad_length_in_pkt__Exp____8039689c,puVar7,puVar12,in_r7,in_r8,
                           in_r9,in_r10,in_stack_ffffffd8);
            }
            FUN_8028a35c((int)puVar8);
          }
        }
      }
      else {
        if (1 < DAT_80540a20) {
          FUN_8028cc6c(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                       s_L2CAP___unknown_CID___d_80396860,uVar11,uVar10,in_r7,in_r8,in_r9,in_r10,
                       in_stack_ffffffd8);
        }
        FUN_8028a35c((int)puVar8);
      }
    }
  }
  else {
    if (1 < DAT_80540a20) {
      FUN_8028cc6c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP___expected_pkt_start__got__803967e8,uVar11,in_r6,in_r7,in_r8,in_r9,in_r10
                   ,in_stack_ffffffd8);
    }
    FUN_8028a35c((int)puVar8);
  }
  FUN_80255a4c();
  return;
}



// ===== 802a8bec FUN_802a8bec =====

void FUN_802a8bec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,ushort *param_11,ushort *param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  ushort uVar6;
  ushort *puVar7;
  byte bVar10;
  byte bVar11;
  ushort *puVar8;
  ushort *puVar9;
  int iVar12;
  char *pcVar13;
  char *pcVar14;
  uint uVar15;
  code *pcVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  ushort *puVar22;
  undefined8 extraout_f1;
  undefined8 uVar23;
  ushort auStackY_9c [2];
  undefined4 in_stack_ffffff68;
  ushort local_88;
  undefined1 local_86;
  undefined2 local_84;
  undefined1 local_82;
  byte local_80;
  byte local_7f;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  byte *local_6c;
  undefined1 local_68;
  undefined2 local_66;
  undefined1 local_64;
  byte local_62;
  byte local_61;
  byte local_60;
  undefined2 local_5e;
  undefined2 local_5c;
  undefined2 local_5a;
  undefined2 local_50;
  
  uVar23 = FUN_802559d8();
  iVar12 = (int)((ulonglong)uVar23 >> 0x20);
  pbVar21 = (byte *)uVar23 + (int)param_11;
  puVar9 = param_11;
  pbVar20 = (byte *)uVar23;
  uVar23 = extraout_f1;
  do {
    pbVar19 = pbVar20;
    if (pbVar21 + -4 < pbVar19) goto LAB_802a9644;
    uVar15 = (uint)*pbVar19;
    puVar7 = (ushort *)(uint)CONCAT11(pbVar19[3],pbVar19[2]);
    bVar11 = pbVar19[1];
    puVar22 = (ushort *)(uint)bVar11;
    pbVar20 = pbVar19 + (int)puVar7 + 4;
    if (pbVar21 < pbVar20) {
      if (1 < DAT_80540a20) {
        FUN_8028cc9c(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                     s_Command_len_bad_pkt_len___d_cmd__803968e8,param_11,puVar7,uVar15,param_14,
                     param_15,param_16,in_stack_ffffff68);
      }
      goto LAB_802a9644;
    }
    switch(uVar15) {
    default:
      if (1 < DAT_80540a20) {
        uVar23 = FUN_8028cc6c(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001
                              ,s_L2CAP___bad_cmd_code___d_80396a70,uVar15,param_12,uVar15,param_14,
                              param_15,param_16,in_stack_ffffff68);
      }
      FUN_802a9b98(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar12,0,puVar22,0
                   ,0,param_14,param_15,param_16);
LAB_802a9644:
      FUN_80255a24();
      return;
    case 1:
      bVar11 = pbVar19[5];
      bVar4 = pbVar19[4];
      pbVar18 = pbVar19 + 6;
      if (CONCAT11(bVar11,bVar4) == 1) {
        bVar10 = *pbVar18;
        pbVar18 = pbVar19 + 8;
        param_12 = (ushort *)(uint)CONCAT11(pbVar19[7],bVar10);
        if (1 < DAT_80540a20) {
          puVar9 = (ushort *)(uint)*(ushort *)(iVar12 + 0x28);
          uVar23 = FUN_8028cc84(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                0x80001,s_L2CAP___MTU_rej_Handle___d_MTU____8039691c,puVar9,param_12
                                ,uVar15,param_14,param_15,param_16,in_stack_ffffff68);
        }
      }
      if (CONCAT11(bVar11,bVar4) == 2) {
        param_12 = (ushort *)(uint)*pbVar18;
        puVar22 = (ushort *)(uint)CONCAT11(pbVar18[1],*pbVar18);
        puVar7 = (ushort *)(uint)CONCAT11(pbVar18[3],pbVar18[2]);
        puVar9 = puVar22;
        if (1 < DAT_80540a20) {
          puVar9 = puVar7;
          param_12 = puVar22;
          uVar23 = FUN_8028cc84(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                0x80001,s_L2CAP___rej_with_CID_invalid__LC_80396940,puVar7,puVar22,
                                uVar15,param_14,param_15,param_16,in_stack_ffffff68);
        }
        pcVar14 = FUN_802aae88(iVar12,(uint)puVar7);
        if ((pcVar14 != (char *)0x0) && ((ushort *)(uint)*(ushort *)(pcVar14 + 0x16) == puVar22)) {
          puVar9 = (ushort *)0x0;
          uVar23 = FUN_802a6140(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                pcVar14,3,(ushort *)0x0,param_12,uVar15,param_14,param_15,param_16);
        }
      }
      break;
    case 2:
      bVar4 = pbVar19[5];
      bVar10 = pbVar19[4];
      uVar6 = CONCAT11(pbVar19[7],pbVar19[6]);
      pcVar14 = FUN_802aaf40((uint)CONCAT11(bVar4,bVar10));
      if (pcVar14 == (char *)0x0) {
        if (1 < DAT_80540a20) {
          uVar23 = FUN_8028cc6c(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                0x80001,s_L2CAP___rcvd_conn_req_for_unknow_80396970,
                                (uint)CONCAT11(bVar4,bVar10),param_12,uVar15,param_14,param_15,
                                param_16,in_stack_ffffff68);
        }
        param_12 = (ushort *)0x2;
        uVar23 = FUN_802a9e30(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar12,
                              (uint)uVar6,puVar22,2,uVar15,param_14,param_15,param_16);
        puVar9 = puVar22;
      }
      else {
        pcVar13 = FUN_802aabd8(iVar12);
        if (pcVar13 == (char *)0x0) {
          if (DAT_80540a20 != 0) {
            uVar23 = FUN_8028cc54(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  0x80000,s_L2CAP___unable_to_allocate_CCB_8039699c,puVar9,param_12,
                                  uVar15,param_14,param_15,param_16,in_stack_ffffff68);
          }
          param_12 = (ushort *)0x4;
          uVar23 = FUN_802a9e30(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                iVar12,(uint)uVar6,puVar22,4,uVar15,param_14,param_15,param_16);
          puVar9 = puVar22;
        }
        else {
          pcVar13[0x36] = bVar11;
          puVar9 = auStackY_9c + 2;
          *(char **)(pcVar13 + 0x30) = pcVar14;
          *(ushort *)(pcVar13 + 0x16) = uVar6;
          uVar23 = FUN_802a6140(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                pcVar13,10,puVar9,param_12,uVar15,param_14,param_15,param_16);
        }
      }
      break;
    case 3:
      bVar11 = pbVar19[5];
      bVar4 = pbVar19[4];
      bVar10 = pbVar19[9];
      bVar3 = pbVar19[8];
      param_12 = (ushort *)(uint)pbVar19[6];
      puVar7 = (ushort *)(uint)CONCAT11(pbVar19[7],pbVar19[6]);
      puVar9 = (ushort *)(uint)pbVar19[10];
      pcVar14 = FUN_802aae88(iVar12,(uint)puVar7);
      if (pcVar14 == (char *)0x0) {
        if (1 < DAT_80540a20) {
          param_12 = (ushort *)(uint)CONCAT11(bVar11,bVar4);
          uVar23 = FUN_8028cc84(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                0x80001,s_L2CAP___no_CCB_for_conn_rsp__LCI_803969bc,puVar7,param_12,
                                uVar15,param_14,param_15,param_16,in_stack_ffffff68);
          puVar9 = puVar7;
        }
      }
      else {
        puVar9 = (ushort *)(uint)(byte)pcVar14[0x35];
        if (puVar9 == puVar22) {
          if (CONCAT11(bVar10,bVar3) == 0) {
            puVar9 = auStackY_9c + 2;
            uVar23 = FUN_802a6140(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  pcVar14,0xb,puVar9,param_12,uVar15,param_14,param_15,param_16);
          }
          else if (CONCAT11(bVar10,bVar3) == 1) {
            puVar9 = auStackY_9c + 2;
            uVar23 = FUN_802a6140(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  pcVar14,0xc,puVar9,param_12,uVar15,param_14,param_15,param_16);
          }
          else {
            puVar9 = auStackY_9c + 2;
            uVar23 = FUN_802a6140(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  pcVar14,0xd,puVar9,param_12,uVar15,param_14,param_15,param_16);
          }
        }
        else if (1 < DAT_80540a20) {
          uVar23 = FUN_8028cc84(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                0x80001,s_L2CAP___con_rsp___bad_ID__Exp____803969ec,puVar9,puVar22,
                                uVar15,param_14,param_15,param_16,in_stack_ffffff68);
          param_12 = puVar22;
        }
      }
      break;
    case 4:
      bVar5 = false;
      puVar8 = (ushort *)0x0;
      local_50 = CONCAT11(pbVar19[7],pbVar19[6]);
      local_64 = 0;
      local_82 = 0;
      local_86 = 0;
      local_68 = 0;
      pbVar18 = pbVar19 + 8;
      while (pbVar18 < pbVar20) {
        bVar4 = *pbVar18;
        pbVar1 = pbVar18 + 1;
        pbVar17 = pbVar18 + 2;
        bVar10 = bVar4 & 0x7f;
        if (bVar10 == 3) {
          local_82 = 1;
          local_80 = *pbVar17;
          local_7f = pbVar18[3];
          local_7c = (uint)pbVar18[6] * 0x10000 + (uint)pbVar18[4] +
                     (uint)pbVar18[7] * 0x1000000 + (uint)pbVar18[5] * 0x100;
          local_78 = (uint)pbVar18[10] * 0x10000 + (uint)pbVar18[8] +
                     (uint)pbVar18[0xb] * 0x1000000 + (uint)pbVar18[9] * 0x100;
          local_74 = (uint)pbVar18[0xe] * 0x10000 + (uint)pbVar18[0xc] +
                     (uint)pbVar18[0xf] * 0x1000000 + (uint)pbVar18[0xd] * 0x100;
          local_70 = (uint)pbVar18[0x12] * 0x10000 + (uint)pbVar18[0x10] +
                     (uint)pbVar18[0x13] * 0x1000000 + (uint)pbVar18[0x11] * 0x100;
          pbVar1 = pbVar18 + 0x16;
          pbVar17 = pbVar18 + 0x15;
          param_12 = (ushort *)((uint)pbVar18[0x17] * 0x1000000);
          pbVar2 = pbVar18 + 0x14;
          pbVar18 = pbVar18 + 0x18;
          local_6c = (byte *)((int)param_12 +
                             (uint)*pbVar1 * 0x10000 + (uint)*pbVar2 + (uint)*pbVar17 * 0x100);
        }
        else if (bVar10 < 3) {
          if (bVar10 == 1) {
            local_86 = 1;
            pbVar1 = pbVar18 + 3;
            pbVar18 = pbVar18 + 4;
            local_84 = CONCAT11(*pbVar1,*pbVar17);
          }
          else if ((bVar4 & 0x7f) == 0) {
LAB_802a916c:
            param_12 = (ushort *)(*pbVar1 + 2);
            if (puVar7 < param_12) {
              pbVar18 = pbVar20;
            }
            else {
              pbVar18 = pbVar17 + *pbVar1;
              if ((bVar4 & 0x80) == 0) {
                bVar5 = true;
                puVar8 = (ushort *)((uint)((int)puVar8 + (int)param_12) & 0xffff);
              }
            }
          }
          else {
            local_68 = 1;
            pbVar1 = pbVar18 + 3;
            pbVar18 = pbVar18 + 4;
            local_66 = CONCAT11(*pbVar1,*pbVar17);
          }
        }
        else {
          if (4 < bVar10) goto LAB_802a916c;
          local_64 = 1;
          local_62 = *pbVar17;
          local_61 = pbVar18[3];
          local_60 = pbVar18[4];
          local_5e = CONCAT11(pbVar18[6],pbVar18[5]);
          local_5c = CONCAT11(pbVar18[8],pbVar18[7]);
          pbVar1 = pbVar18 + 10;
          pbVar17 = pbVar18 + 9;
          pbVar18 = pbVar18 + 0xb;
          local_5a = CONCAT11(*pbVar1,*pbVar17);
        }
      }
      pcVar14 = FUN_802aae88(iVar12,(uint)CONCAT11(pbVar19[5],pbVar19[4]));
      if (pcVar14 == (char *)0x0) {
        param_12 = (ushort *)0x0;
        uVar23 = FUN_802a9b98(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar12,
                              2,puVar22,0,0,param_14,param_15,param_16);
        puVar9 = puVar22;
      }
      else {
        pcVar14[0x36] = bVar11;
        if (bVar5) {
          puVar9 = (ushort *)((uint)(puVar7 + -2) & 0xffff);
          uVar23 = FUN_802aa4e0(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                pcVar14,pbVar19 + 8,(int)puVar9,(int)puVar8,uVar15,param_14,param_15
                                ,param_16);
          param_12 = puVar8;
        }
        else {
          puVar9 = &local_88;
          uVar23 = FUN_802a6140(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                pcVar14,0xe,puVar9,param_12,uVar15,param_14,param_15,param_16);
        }
      }
      break;
    case 5:
      local_50 = CONCAT11(pbVar19[7],pbVar19[6]);
      puVar9 = (ushort *)(uint)pbVar19[4];
      puVar7 = (ushort *)(uint)CONCAT11(pbVar19[5],pbVar19[4]);
      local_88 = CONCAT11(pbVar19[9],pbVar19[8]);
      local_82 = 0;
      local_86 = 0;
      local_68 = 0;
      local_64 = 0;
      pbVar19 = pbVar19 + 10;
      while (pbVar18 = pbVar19, pbVar18 < pbVar20) {
        pbVar19 = pbVar18 + 2;
        bVar11 = *pbVar18 & 0x7f;
        if (bVar11 == 3) {
          local_82 = 1;
          local_80 = *pbVar19;
          local_7f = pbVar18[3];
          local_7c = (uint)pbVar18[6] * 0x10000 + (uint)pbVar18[4] +
                     (uint)pbVar18[7] * 0x1000000 + (uint)pbVar18[5] * 0x100;
          local_78 = (uint)pbVar18[10] * 0x10000 + (uint)pbVar18[8] +
                     (uint)pbVar18[0xb] * 0x1000000 + (uint)pbVar18[9] * 0x100;
          local_74 = (uint)pbVar18[0xe] * 0x10000 + (uint)pbVar18[0xc] +
                     (uint)pbVar18[0xf] * 0x1000000 + (uint)pbVar18[0xd] * 0x100;
          local_70 = (uint)pbVar18[0x12] * 0x10000 + (uint)pbVar18[0x10] +
                     (uint)pbVar18[0x13] * 0x1000000 + (uint)pbVar18[0x11] * 0x100;
          puVar9 = (ushort *)((uint)pbVar18[0x17] * 0x1000000);
          local_6c = (byte *)((int)puVar9 +
                             (uint)pbVar18[0x16] * 0x10000 + (uint)pbVar18[0x14] +
                             (uint)pbVar18[0x15] * 0x100);
          pbVar19 = pbVar18 + 0x18;
        }
        else if (bVar11 < 3) {
          if (bVar11 == 1) {
            local_86 = 1;
            local_84 = CONCAT11(pbVar18[3],*pbVar19);
            pbVar19 = pbVar18 + 4;
          }
          else if ((*pbVar18 & 0x7f) != 0) {
            local_68 = 1;
            local_66 = CONCAT11(pbVar18[3],*pbVar19);
            pbVar19 = pbVar18 + 4;
          }
        }
        else if (bVar11 < 5) {
          local_64 = 1;
          local_62 = *pbVar19;
          local_61 = pbVar18[3];
          local_60 = pbVar18[4];
          local_5e = CONCAT11(pbVar18[6],pbVar18[5]);
          local_5c = CONCAT11(pbVar18[8],pbVar18[7]);
          local_5a = CONCAT11(pbVar18[10],pbVar18[9]);
          pbVar19 = pbVar18 + 0xb;
        }
      }
      pcVar14 = FUN_802aae88(iVar12,(uint)puVar7);
      if (pcVar14 == (char *)0x0) {
        if (1 < DAT_80540a20) {
          uVar23 = FUN_8028cc6c(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                0x80001,s_L2CAP___rcvd_cfg_rsp_for_unknown_80396a44,puVar7,param_12,
                                uVar15,param_14,param_15,param_16,in_stack_ffffff68);
          puVar9 = puVar7;
        }
      }
      else {
        puVar9 = (ushort *)(uint)(byte)pcVar14[0x35];
        if (puVar9 == puVar22) {
          if (local_88 == 0) {
            puVar9 = &local_88;
            uVar23 = FUN_802a6140(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  pcVar14,0xf,puVar9,param_12,uVar15,param_14,param_15,param_16);
          }
          else {
            puVar9 = &local_88;
            uVar23 = FUN_802a6140(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  pcVar14,0x10,puVar9,param_12,uVar15,param_14,param_15,param_16);
          }
        }
        else if (1 < DAT_80540a20) {
          uVar23 = FUN_8028cc84(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                0x80001,s_L2CAP___cfg_rsp___bad_ID__Exp____80396a18,puVar9,puVar22,
                                uVar15,param_14,param_15,param_16,in_stack_ffffff68);
          param_12 = puVar22;
        }
      }
      break;
    case 6:
      param_12 = (ushort *)(uint)pbVar19[4];
      puVar9 = (ushort *)(uint)CONCAT11(pbVar19[5],pbVar19[4]);
      puVar8 = (ushort *)(uint)CONCAT11(pbVar19[7],pbVar19[6]);
      puVar7 = puVar9;
      pcVar14 = FUN_802aae88(iVar12,(uint)puVar9);
      if (pcVar14 == (char *)0x0) {
        uVar23 = FUN_802aa768(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar12,
                              puVar22,puVar9,puVar8,uVar15,param_14,param_15,param_16);
        param_12 = puVar8;
      }
      else {
        puVar9 = puVar7;
        if ((ushort *)(uint)*(ushort *)(pcVar14 + 0x16) == puVar8) {
          pcVar14[0x36] = bVar11;
          puVar9 = auStackY_9c + 2;
          uVar23 = FUN_802a6140(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                pcVar14,0x11,puVar9,param_12,uVar15,param_14,param_15,param_16);
        }
      }
      break;
    case 7:
      param_12 = (ushort *)(uint)pbVar19[4];
      puVar7 = (ushort *)(uint)CONCAT11(pbVar19[5],pbVar19[4]);
      puVar9 = puVar7;
      pcVar14 = FUN_802aae88(iVar12,(uint)CONCAT11(pbVar19[7],pbVar19[6]));
      if (((pcVar14 != (char *)0x0) && ((ushort *)(uint)*(ushort *)(pcVar14 + 0x16) == puVar7)) &&
         ((ushort *)(uint)(byte)pcVar14[0x35] == puVar22)) {
        puVar9 = auStackY_9c + 2;
        uVar23 = FUN_802a6140(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar14
                              ,0x12,puVar9,param_12,uVar15,param_14,param_15,param_16);
      }
      break;
    case 8:
      if ((int)puVar7 < (int)(DAT_8053d4ae - 0xc)) {
        puVar9 = (ushort *)(pbVar19 + 4);
        uVar23 = FUN_802aa998(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar12,
                              (int)puVar22,(int)puVar9,(uint)puVar7,uVar15,param_14,param_15,
                              param_16);
        param_12 = puVar7;
      }
      else {
        puVar9 = (ushort *)0x0;
        param_12 = (ushort *)0x0;
        uVar23 = FUN_802aa998(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar12,
                              (int)puVar22,0,0,uVar15,param_14,param_15,param_16);
      }
      break;
    case 9:
      pcVar16 = *(code **)(iVar12 + 0x54);
      if (pcVar16 != (code *)0x0) {
        *(undefined4 *)(iVar12 + 0x54) = 0;
        uVar23 = (*pcVar16)(0);
      }
      break;
    case 10:
      puVar9 = (ushort *)(uint)CONCAT11(pbVar19[5],pbVar19[4]);
      uVar23 = FUN_802aab34(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar12,
                            puVar22,puVar9,param_12,uVar15,param_14,param_15,param_16);
      break;
    case 0xb:
      break;
    }
  } while( true );
}



// ===== 802a965c FUN_802a965c =====

void FUN_802a965c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_9 + 0x14);
  if (uVar1 == 4) {
    FUN_802a96ac(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,param_10,param_11
                 ,param_12,param_13,param_14,param_15,param_16);
    return;
  }
  if (3 < uVar1) {
    if (uVar1 == 0x49) {
      return;
    }
    return;
  }
  if (uVar1 == 2) {
    FUN_802a7b88(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(undefined1 **)(param_9 + 0x10),param_10,param_11,param_12,param_13,param_14,
                 param_15,param_16);
    return;
  }
  if (uVar1 < 2) {
    return;
  }
  FUN_802a6140(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(char **)(param_9 + 0x10),0x1e,(ushort *)0x0,param_12,param_13,param_14,param_15,
               param_16);
  return;
}



// ===== 802a96ac FUN_802a96ac =====

void FUN_802a96ac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 extraout_f1;
  undefined8 uVar5;
  undefined4 in_stack_ffffffe8;
  
  iVar2 = FUN_80255a0c();
  if (DAT_805411e8 != 0) {
    if (iVar2 == 0) {
      uVar5 = FUN_8028d290((int *)&DAT_805411ec);
      if (1 < DAT_80540a20) {
        uVar5 = FUN_8028cc54(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                             s_L2CAP_HOLD_CONTINUE_80396abc,param_11,param_12,param_13,param_14,
                             param_15,param_16,in_stack_ffffffe8);
      }
    }
    else {
      uVar5 = extraout_f1;
      if (1 < DAT_80540a20) {
        uVar5 = FUN_8028cc54(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             0x80001,s_L2CAP_HOLD_TIMEOUT_80396ad0,param_11,param_12,param_13,
                             param_14,param_15,param_16,in_stack_ffffffe8);
      }
    }
    iVar3 = FUN_8028ab5c((undefined4 *)&DAT_805411e0);
    while (iVar3 != 0) {
      iVar4 = FUN_8028ab64(iVar3);
      if (iVar2 == 0) {
LAB_802a9778:
        FUN_8028aa98((int *)&DAT_805411e0,iVar3);
        *(undefined2 *)(iVar3 + 6) = 0xffff;
        uVar5 = FUN_802a88bc(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      }
      else {
        sVar1 = *(short *)(iVar3 + 6);
        if ((sVar1 == 0) || (*(short *)(iVar3 + 6) = sVar1 + -1, sVar1 == 1)) goto LAB_802a9778;
      }
      iVar3 = iVar4;
    }
    if (DAT_805411e8 != 0) {
      FUN_8028d220((int *)&DAT_805411ec,4,1);
    }
  }
  FUN_80255a58();
  return;
}



// ===== 802a97d8 FUN_802a97d8 =====

char * FUN_802a97d8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   uint param_9)

{
  char *pcVar1;
  int iVar2;
  undefined8 uVar3;
  
  pcVar1 = &DAT_80540a28;
  iVar2 = 4;
  do {
    if (*pcVar1 == '\0') {
      FUN_8000443c((int)pcVar1,0,0x5c);
      *pcVar1 = '\x01';
      uVar3 = FUN_80004338((uint)(pcVar1 + 0x2a),param_9,6);
      pcVar1[4] = '\0';
      pcVar1[5] = '\0';
      pcVar1[6] = '\0';
      pcVar1[7] = '\0';
      pcVar1[0x28] = -1;
      pcVar1[0x29] = -1;
      pcVar1[0x50] = '\0';
      pcVar1[0x51] = '\0';
      pcVar1[0x52] = '\0';
      pcVar1[0x53] = '\0';
      pcVar1[0x32] = -1;
      pcVar1[0x33] = -1;
      *(char **)(pcVar1 + 0x20) = pcVar1;
      pcVar1[0x38] = '\0';
      pcVar1[0x39] = '\0';
      *(undefined2 *)(pcVar1 + 0x58) = DAT_805411da;
      pcVar1[0x31] = '\0';
      DAT_805411d8 = DAT_805411d8 + 1;
      FUN_802a80d0(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      return pcVar1;
    }
    pcVar1 = pcVar1 + 0x5c;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return (char *)0x0;
}



// ===== 802a98ac FUN_802a98ac =====

void FUN_802a98ac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined1 *param_9)

{
  char *pcVar1;
  int iVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  *param_9 = 0;
  FUN_8028d290((int *)(param_9 + 0x10));
  if (*(int *)(param_9 + 0x50) != 0) {
    FUN_8028a35c(*(int *)(param_9 + 0x50));
    *(undefined4 *)(param_9 + 0x50) = 0;
  }
  uVar4 = FUN_80299fa8((int)(param_9 + 0x2a));
  pcVar1 = *(char **)(param_9 + 8);
  while (pcVar1 != (char *)0x0) {
    uVar4 = FUN_802aace4(pcVar1);
    pcVar1 = *(char **)(param_9 + 8);
  }
  if (*(int *)(param_9 + 4) - 4U < 2) {
    uVar4 = FUN_80293524((int)(param_9 + 0x2a));
  }
  while (*(int *)(param_9 + 0x44) != 0) {
    iVar2 = FUN_8028a9f8((int *)(param_9 + 0x44));
    uVar4 = FUN_8028a35c(iVar2);
  }
  if (DAT_805411d8 != 0) {
    DAT_805411d8 = DAT_805411d8 + -1;
  }
  DAT_80540a24 = DAT_80540a24 + *(short *)(param_9 + 0x38);
  FUN_802a80d0(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  pcVar3 = *(code **)(param_9 + 0x54);
  if (pcVar3 != (code *)0x0) {
    *(undefined4 *)(param_9 + 0x54) = 0;
    (*pcVar3)(1);
  }
  return;
}



// ===== 802a99ac FUN_802a99ac =====

char * FUN_802a99ac(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  
  iVar3 = 0;
  pcVar2 = &DAT_80540a28;
  while ((*pcVar2 == '\0' || (iVar1 = FUN_802592d8((int)(pcVar2 + 0x2a),param_1,6), iVar1 != 0))) {
    iVar3 = iVar3 + 1;
    pcVar2 = pcVar2 + 0x5c;
    if (3 < iVar3) {
      return (char *)0x0;
    }
  }
  return pcVar2;
}



// ===== 802a9a34 FUN_802a9a34 =====

undefined1 * FUN_802a9a34(uint param_1)

{
  if ((DAT_80540a28 != '\0') && (DAT_80540a50 == param_1)) {
    return &DAT_80540a28;
  }
  if ((DAT_80540a84 != '\0') && (DAT_80540aac == param_1)) {
    return &DAT_80540a84;
  }
  if ((DAT_80540ae0 != '\0') && (DAT_80540b08 == param_1)) {
    return &DAT_80540ae0;
  }
  if ((DAT_80540b3c == '\0') || (DAT_80540b64 != param_1)) {
    return (undefined1 *)0x0;
  }
  return &DAT_80540b3c;
}



// ===== 802a9ac4 FUN_802a9ac4 =====

undefined1 FUN_802a9ac4(void)

{
  return DAT_80540a21;
}



// ===== 802a9ad4 FUN_802a9ad4 =====

int * FUN_802a9ad4(undefined4 param_1,int param_2,undefined1 param_3,undefined1 param_4)

{
  int *piVar1;
  
  piVar1 = FUN_8028a274(2);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    *(undefined2 *)(piVar1 + 1) = 0;
    *(short *)((int)piVar1 + 2) = (short)param_2 + 0xc;
    *(char *)(piVar1 + 2) = (char)param_1;
    *(byte *)((int)piVar1 + 9) = (byte)((uint)param_1 >> 8) | 0x20;
    *(char *)((int)piVar1 + 10) = (char)(param_2 + 8);
    *(char *)((int)piVar1 + 0xb) = (char)((uint)(param_2 + 8) >> 8);
    *(char *)(piVar1 + 3) = (char)(param_2 + 4);
    *(char *)((int)piVar1 + 0xd) = (char)((uint)(param_2 + 4) >> 8);
    *(undefined1 *)((int)piVar1 + 0xe) = 1;
    *(undefined1 *)((int)piVar1 + 0xf) = 0;
    *(undefined1 *)(piVar1 + 4) = param_3;
    *(undefined1 *)((int)piVar1 + 0x11) = param_4;
    *(char *)((int)piVar1 + 0x12) = (char)param_2;
    *(char *)((int)piVar1 + 0x13) = (char)((uint)param_2 >> 8);
  }
  return piVar1;
}



// ===== 802a9b98 FUN_802a9b98 =====

void FUN_802a9b98(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined2 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 extraout_f1;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 in_stack_ffffffe8;
  
  uVar8 = FUN_80255a0c();
  iVar1 = (int)((ulonglong)uVar8 >> 0x20);
  iVar3 = (int)uVar8;
  if (iVar3 == 1) {
    uVar6 = 2;
  }
  else {
    uVar6 = (int)~(iVar3 - 2U | 2U - iVar3) >> 0x1f & 4;
  }
  uVar5 = param_13;
  uVar7 = extraout_f1;
  piVar2 = FUN_802a9ad4((uint)*(ushort *)(iVar1 + 0x28),uVar6 + 2,1,(char)param_11);
  if (piVar2 == (int *)0x0) {
    if (1 < DAT_80540a20) {
      FUN_8028cc54(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP___no_buffer_cmd_rej_80396ae8,0,param_11,uVar5,param_14,param_15,param_16,
                   in_stack_ffffffe8);
    }
  }
  else {
    *(char *)(piVar2 + 5) = (char)uVar8;
    piVar4 = (int *)((int)piVar2 + 0x16);
    *(char *)((int)piVar2 + 0x15) = (char)((ulonglong)uVar8 >> 8);
    if (1 < uVar6) {
      *(char *)piVar4 = (char)param_12;
      *(char *)((int)piVar2 + 0x17) = (char)((ushort)param_12 >> 8);
      piVar4 = piVar2 + 6;
    }
    if (3 < uVar6) {
      *(char *)piVar4 = (char)param_13;
      *(char *)((int)piVar4 + 1) = (char)((uint)param_13 >> 8);
    }
    FUN_802a7e04(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,0,(uint)piVar2,
                 piVar4,uVar5,param_14,param_15,param_16);
  }
  FUN_80255a58();
  return;
}



// ===== 802a9c94 FUN_802a9c94 =====

void FUN_802a9c94(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 in_stack_fffffff8;
  
  uVar3 = 2;
  iVar6 = *(int *)(param_9 + 0x10);
  bVar1 = *(char *)(iVar6 + 0x31) + 1;
  *(byte *)(iVar6 + 0x31) = bVar1;
  uVar4 = (uint)bVar1;
  *(byte *)(param_9 + 0x35) = bVar1;
  piVar2 = FUN_802a9ad4((uint)*(ushort *)(*(int *)(param_9 + 0x10) + 0x28),4,2,bVar1);
  if (piVar2 == (int *)0x0) {
    if (1 < DAT_80540a20) {
      FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP___no_buffer_for_conn_req_80396b04,uVar3,uVar4,iVar6,in_r8,in_r9,in_r10,
                   in_stack_fffffff8);
    }
  }
  else {
    *(char *)(piVar2 + 5) = (char)*(undefined2 *)(*(int *)(param_9 + 0x30) + 2);
    iVar5 = *(int *)(param_9 + 0x30);
    *(char *)((int)piVar2 + 0x15) = (char)((ushort)*(undefined2 *)(iVar5 + 2) >> 8);
    *(char *)((int)piVar2 + 0x16) = (char)*(undefined2 *)(param_9 + 0x14);
    *(char *)((int)piVar2 + 0x17) = (char)((ushort)*(undefined2 *)(param_9 + 0x14) >> 8);
    FUN_802a7e04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(undefined4 *)(param_9 + 0x10),0,(uint)piVar2,iVar5,iVar6,in_r8,in_r9,in_r10);
  }
  return;
}



// ===== 802a9d58 FUN_802a9d58 =====

void FUN_802a9d58(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 in_stack_ffffffe8;
  
  uVar2 = 3;
  uVar3 = (uint)*(byte *)(param_9 + 0x36);
  piVar1 = FUN_802a9ad4((uint)*(ushort *)(*(int *)(param_9 + 0x10) + 0x28),8,3,
                        *(byte *)(param_9 + 0x36));
  if (piVar1 == (int *)0x0) {
    if (1 < DAT_80540a20) {
      FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP___no_buffer_for_conn_req_80396b04,uVar2,uVar3,param_13,param_14,param_15,
                   param_16,in_stack_ffffffe8);
    }
  }
  else {
    *(char *)(piVar1 + 5) = (char)*(undefined2 *)(param_9 + 0x14);
    *(char *)((int)piVar1 + 0x15) = (char)((ushort)*(undefined2 *)(param_9 + 0x14) >> 8);
    *(char *)((int)piVar1 + 0x16) = (char)*(undefined2 *)(param_9 + 0x16);
    *(char *)((int)piVar1 + 0x17) = (char)((ushort)*(undefined2 *)(param_9 + 0x16) >> 8);
    *(char *)(piVar1 + 6) = (char)param_10;
    *(char *)((int)piVar1 + 0x19) = (char)((uint)param_10 >> 8);
    *(char *)((int)piVar1 + 0x1a) = (char)param_11;
    *(char *)((int)piVar1 + 0x1b) = (char)((uint)param_11 >> 8);
    FUN_802a7e04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(undefined4 *)(param_9 + 0x10),0,(uint)piVar1,param_10 >> 8,param_13,param_14,
                 param_15,param_16);
  }
  return;
}



// ===== 802a9e30 FUN_802a9e30 =====

void FUN_802a9e30(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 in_stack_ffffffe8;
  
  uVar2 = 3;
  piVar1 = FUN_802a9ad4((uint)*(ushort *)(param_9 + 0x28),8,3,(char)param_11);
  if (piVar1 == (int *)0x0) {
    if (1 < DAT_80540a20) {
      FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP___no_buffer_for_conn_req_80396b04,uVar2,param_11,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
  }
  else {
    *(undefined1 *)(piVar1 + 5) = 0;
    *(undefined1 *)((int)piVar1 + 0x15) = 0;
    *(char *)((int)piVar1 + 0x16) = (char)param_10;
    *(char *)((int)piVar1 + 0x17) = (char)((uint)param_10 >> 8);
    *(char *)(piVar1 + 6) = (char)param_12;
    *(char *)((int)piVar1 + 0x19) = (char)((uint)param_12 >> 8);
    *(undefined1 *)((int)piVar1 + 0x1a) = 0;
    *(undefined1 *)((int)piVar1 + 0x1b) = 0;
    FUN_802a7e04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,
                 (uint)piVar1,param_10 >> 8,0,param_14,param_15,param_16);
  }
  return;
}



// ===== 802a9ef0 FUN_802a9ef0 =====

void FUN_802a9ef0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  ushort uVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 unaff_r30;
  
  iVar6 = 0;
  cVar2 = *(char *)(*(int *)(param_9 + 0x10) + 0x31) + '\x01';
  *(char *)(*(int *)(param_9 + 0x10) + 0x31) = cVar2;
  *(char *)(param_9 + 0x35) = cVar2;
  if (*(char *)(param_10 + 2) != '\0') {
    iVar6 = 4;
  }
  if (*(char *)(param_10 + 0x20) != '\0') {
    iVar6 = iVar6 + 4;
  }
  if (*(char *)(param_10 + 6) != '\0') {
    iVar6 = iVar6 + 0x18;
  }
  if (*(char *)(param_10 + 0x24) != '\0') {
    iVar6 = iVar6 + 0xb;
  }
  uVar5 = (uint)*(byte *)(param_9 + 0x35);
  piVar3 = FUN_802a9ad4((uint)*(ushort *)(*(int *)(param_9 + 0x10) + 0x28),iVar6 + 4,4,
                        *(byte *)(param_9 + 0x35));
  if (piVar3 == (int *)0x0) {
    if (1 < DAT_80540a20) {
      FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP___no_buffer_for_conn_req_80396b04,0,uVar5,iVar6,in_r8,in_r9,in_r10,
                   unaff_r30);
    }
  }
  else {
    piVar4 = piVar3 + 6;
    *(char *)(piVar3 + 5) = (char)*(undefined2 *)(param_9 + 0x16);
    uVar1 = *(ushort *)(param_9 + 0x16);
    *(char *)((int)piVar3 + 0x15) = (char)(uVar1 >> 8);
    *(undefined1 *)((int)piVar3 + 0x16) = 0;
    *(undefined1 *)((int)piVar3 + 0x17) = 0;
    if (*(char *)(param_10 + 2) != '\0') {
      *(undefined1 *)piVar4 = 1;
      *(undefined1 *)((int)piVar3 + 0x19) = 2;
      *(char *)((int)piVar3 + 0x1a) = (char)*(undefined2 *)(param_10 + 4);
      *(char *)((int)piVar3 + 0x1b) = (char)((ushort)*(undefined2 *)(param_10 + 4) >> 8);
      piVar4 = piVar3 + 7;
    }
    if (*(char *)(param_10 + 0x20) != '\0') {
      *(undefined1 *)piVar4 = 2;
      *(undefined1 *)((int)piVar4 + 1) = 2;
      *(char *)((int)piVar4 + 2) = (char)*(undefined2 *)(param_10 + 0x22);
      *(char *)((int)piVar4 + 3) = (char)((ushort)*(undefined2 *)(param_10 + 0x22) >> 8);
      piVar4 = piVar4 + 1;
    }
    if (*(char *)(param_10 + 6) != '\0') {
      *(undefined1 *)piVar4 = 3;
      *(undefined1 *)((int)piVar4 + 1) = 0x16;
      *(undefined1 *)((int)piVar4 + 2) = *(undefined1 *)(param_10 + 8);
      *(undefined1 *)((int)piVar4 + 3) = *(undefined1 *)(param_10 + 9);
      *(char *)(piVar4 + 1) = (char)*(undefined4 *)(param_10 + 0xc);
      *(char *)((int)piVar4 + 5) = (char)((uint)*(undefined4 *)(param_10 + 0xc) >> 8);
      *(char *)((int)piVar4 + 6) = (char)((uint)*(undefined4 *)(param_10 + 0xc) >> 0x10);
      *(char *)((int)piVar4 + 7) = (char)((uint)*(undefined4 *)(param_10 + 0xc) >> 0x18);
      *(char *)(piVar4 + 2) = (char)*(undefined4 *)(param_10 + 0x10);
      *(char *)((int)piVar4 + 9) = (char)((uint)*(undefined4 *)(param_10 + 0x10) >> 8);
      *(char *)((int)piVar4 + 10) = (char)((uint)*(undefined4 *)(param_10 + 0x10) >> 0x10);
      *(char *)((int)piVar4 + 0xb) = (char)((uint)*(undefined4 *)(param_10 + 0x10) >> 0x18);
      *(char *)(piVar4 + 3) = (char)*(undefined4 *)(param_10 + 0x14);
      *(char *)((int)piVar4 + 0xd) = (char)((uint)*(undefined4 *)(param_10 + 0x14) >> 8);
      *(char *)((int)piVar4 + 0xe) = (char)((uint)*(undefined4 *)(param_10 + 0x14) >> 0x10);
      *(char *)((int)piVar4 + 0xf) = (char)((uint)*(undefined4 *)(param_10 + 0x14) >> 0x18);
      *(char *)(piVar4 + 4) = (char)*(undefined4 *)(param_10 + 0x18);
      *(char *)((int)piVar4 + 0x11) = (char)((uint)*(undefined4 *)(param_10 + 0x18) >> 8);
      *(char *)((int)piVar4 + 0x12) = (char)((uint)*(undefined4 *)(param_10 + 0x18) >> 0x10);
      *(char *)((int)piVar4 + 0x13) = (char)((uint)*(undefined4 *)(param_10 + 0x18) >> 0x18);
      *(char *)(piVar4 + 5) = (char)*(undefined4 *)(param_10 + 0x1c);
      *(char *)((int)piVar4 + 0x15) = (char)((uint)*(undefined4 *)(param_10 + 0x1c) >> 8);
      *(char *)((int)piVar4 + 0x16) = (char)((uint)*(undefined4 *)(param_10 + 0x1c) >> 0x10);
      *(char *)((int)piVar4 + 0x17) = (char)((uint)*(undefined4 *)(param_10 + 0x1c) >> 0x18);
      piVar4 = piVar4 + 6;
    }
    if (*(char *)(param_10 + 0x24) != '\0') {
      *(undefined1 *)piVar4 = 4;
      *(undefined1 *)((int)piVar4 + 1) = 9;
      *(undefined1 *)((int)piVar4 + 2) = *(undefined1 *)(param_10 + 0x26);
      *(undefined1 *)((int)piVar4 + 3) = *(undefined1 *)(param_10 + 0x27);
      *(undefined1 *)(piVar4 + 1) = *(undefined1 *)(param_10 + 0x28);
      *(char *)((int)piVar4 + 5) = (char)*(undefined2 *)(param_10 + 0x2a);
      *(char *)((int)piVar4 + 6) = (char)((ushort)*(undefined2 *)(param_10 + 0x2a) >> 8);
      *(char *)((int)piVar4 + 7) = (char)*(undefined2 *)(param_10 + 0x2c);
      *(char *)(piVar4 + 2) = (char)((ushort)*(undefined2 *)(param_10 + 0x2c) >> 8);
      *(char *)((int)piVar4 + 9) = (char)*(undefined2 *)(param_10 + 0x2e);
      *(char *)((int)piVar4 + 10) = (char)((ushort)*(undefined2 *)(param_10 + 0x2e) >> 8);
    }
    FUN_802a7e04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(undefined4 *)(param_9 + 0x10),0,(uint)piVar3,(int)(uint)uVar1 >> 8,iVar6,in_r8,
                 in_r9,in_r10);
  }
  return;
}



// ===== 802aa1e8 FUN_802aa1e8 =====

void FUN_802aa1e8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined2 *param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  ushort uVar1;
  int *piVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 unaff_r30;
  
  iVar4 = 0;
  if (*(char *)(param_10 + 1) != '\0') {
    iVar4 = 4;
  }
  if (*(char *)(param_10 + 0x10) != '\0') {
    iVar4 = iVar4 + 4;
  }
  if (*(char *)(param_10 + 3) != '\0') {
    iVar4 = iVar4 + 0x18;
  }
  if (*(char *)(param_10 + 0x12) != '\0') {
    iVar4 = iVar4 + 0xb;
  }
  uVar5 = (uint)*(byte *)(param_9 + 0x36);
  piVar2 = FUN_802a9ad4((uint)*(ushort *)(*(int *)(param_9 + 0x10) + 0x28),iVar4 + 6,5,
                        *(byte *)(param_9 + 0x36));
  if (piVar2 == (int *)0x0) {
    if (1 < DAT_80540a20) {
      FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP___no_buffer_for_conn_req_80396b04,0,uVar5,param_13,param_14,param_15,
                   param_16,unaff_r30);
    }
  }
  else {
    puVar3 = (undefined1 *)((int)piVar2 + 0x1a);
    *(char *)(piVar2 + 5) = (char)*(undefined2 *)(param_9 + 0x16);
    uVar1 = *(ushort *)(param_9 + 0x16);
    *(char *)((int)piVar2 + 0x15) = (char)(uVar1 >> 8);
    *(undefined1 *)((int)piVar2 + 0x16) = 0;
    *(undefined1 *)((int)piVar2 + 0x17) = 0;
    *(char *)(piVar2 + 6) = (char)*param_10;
    *(char *)((int)piVar2 + 0x19) = (char)((ushort)*param_10 >> 8);
    if (*(char *)(param_10 + 1) != '\0') {
      *puVar3 = 1;
      *(undefined1 *)((int)piVar2 + 0x1b) = 2;
      *(char *)(piVar2 + 7) = (char)param_10[2];
      *(char *)((int)piVar2 + 0x1d) = (char)((ushort)param_10[2] >> 8);
      puVar3 = (undefined1 *)((int)piVar2 + 0x1e);
    }
    if (*(char *)(param_10 + 0x10) != '\0') {
      *puVar3 = 2;
      puVar3[1] = 2;
      puVar3[2] = (char)param_10[0x11];
      puVar3[3] = (char)((ushort)param_10[0x11] >> 8);
      puVar3 = puVar3 + 4;
    }
    if (*(char *)(param_10 + 3) != '\0') {
      *puVar3 = 3;
      puVar3[1] = 0x16;
      puVar3[2] = *(undefined1 *)(param_10 + 4);
      puVar3[3] = *(undefined1 *)((int)param_10 + 9);
      puVar3[4] = (char)*(undefined4 *)(param_10 + 6);
      puVar3[5] = (char)((uint)*(undefined4 *)(param_10 + 6) >> 8);
      puVar3[6] = (char)((uint)*(undefined4 *)(param_10 + 6) >> 0x10);
      puVar3[7] = (char)((uint)*(undefined4 *)(param_10 + 6) >> 0x18);
      puVar3[8] = (char)*(undefined4 *)(param_10 + 8);
      puVar3[9] = (char)((uint)*(undefined4 *)(param_10 + 8) >> 8);
      puVar3[10] = (char)((uint)*(undefined4 *)(param_10 + 8) >> 0x10);
      puVar3[0xb] = (char)((uint)*(undefined4 *)(param_10 + 8) >> 0x18);
      puVar3[0xc] = (char)*(undefined4 *)(param_10 + 10);
      puVar3[0xd] = (char)((uint)*(undefined4 *)(param_10 + 10) >> 8);
      puVar3[0xe] = (char)((uint)*(undefined4 *)(param_10 + 10) >> 0x10);
      puVar3[0xf] = (char)((uint)*(undefined4 *)(param_10 + 10) >> 0x18);
      puVar3[0x10] = (char)*(undefined4 *)(param_10 + 0xc);
      puVar3[0x11] = (char)((uint)*(undefined4 *)(param_10 + 0xc) >> 8);
      puVar3[0x12] = (char)((uint)*(undefined4 *)(param_10 + 0xc) >> 0x10);
      puVar3[0x13] = (char)((uint)*(undefined4 *)(param_10 + 0xc) >> 0x18);
      puVar3[0x14] = (char)*(undefined4 *)(param_10 + 0xe);
      puVar3[0x15] = (char)((uint)*(undefined4 *)(param_10 + 0xe) >> 8);
      puVar3[0x16] = (char)((uint)*(undefined4 *)(param_10 + 0xe) >> 0x10);
      puVar3[0x17] = (char)((uint)*(undefined4 *)(param_10 + 0xe) >> 0x18);
      puVar3 = puVar3 + 0x18;
    }
    if (*(char *)(param_10 + 0x12) != '\0') {
      *puVar3 = 4;
      puVar3[1] = 9;
      puVar3[2] = *(undefined1 *)(param_10 + 0x13);
      puVar3[3] = *(undefined1 *)((int)param_10 + 0x27);
      puVar3[4] = *(undefined1 *)(param_10 + 0x14);
      puVar3[5] = (char)param_10[0x15];
      puVar3[6] = (char)((ushort)param_10[0x15] >> 8);
      puVar3[7] = (char)param_10[0x16];
      puVar3[8] = (char)((ushort)param_10[0x16] >> 8);
      puVar3[9] = (char)param_10[0x17];
      puVar3[10] = (char)((ushort)param_10[0x17] >> 8);
    }
    FUN_802a7e04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(undefined4 *)(param_9 + 0x10),0,(uint)piVar2,(int)(uint)uVar1 >> 8,param_13,
                 param_14,param_15,param_16);
  }
  return;
}



// ===== 802aa4e0 FUN_802aa4e0 =====

void FUN_802aa4e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,int param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  undefined8 extraout_f1;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 in_stack_ffffffd8;
  
  uVar13 = FUN_80255a00();
  iVar2 = (int)((ulonglong)uVar13 >> 0x20);
  iVar5 = param_11;
  iVar7 = param_12;
  uVar12 = extraout_f1;
  piVar3 = FUN_8028a274(2);
  if (piVar3 == (int *)0x0) {
    if (1 < DAT_80540a20) {
      FUN_8028cc54(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP___no_buffer_for_cfg_rej_80396b24,iVar5,iVar7,param_13,param_14,param_15,
                   param_16,in_stack_ffffffd8);
    }
  }
  else {
    uVar6 = 0;
    *(undefined2 *)(piVar3 + 1) = 0;
    iVar7 = param_12 + 10;
    iVar8 = param_12 + 6;
    pbVar10 = (byte *)uVar13 + param_11;
    *(char *)(piVar3 + 2) = (char)*(undefined2 *)(*(int *)(iVar2 + 0x10) + 0x28);
    *(byte *)((int)piVar3 + 9) =
         (byte)((ushort)*(undefined2 *)(*(int *)(iVar2 + 0x10) + 0x28) >> 8) | 0x20;
    iVar5 = iVar7 >> 8;
    *(char *)(piVar3 + 3) = (char)iVar7;
    *(char *)((int)piVar3 + 0xd) = (char)((uint)iVar7 >> 8);
    *(undefined1 *)((int)piVar3 + 0xe) = 1;
    *(undefined1 *)((int)piVar3 + 0xf) = 0;
    *(undefined1 *)(piVar3 + 4) = 5;
    *(undefined1 *)((int)piVar3 + 0x11) = *(undefined1 *)(iVar2 + 0x36);
    *(char *)((int)piVar3 + 0x12) = (char)iVar8;
    *(char *)((int)piVar3 + 0x13) = (char)((uint)iVar8 >> 8);
    *(char *)(piVar3 + 5) = (char)*(undefined2 *)(iVar2 + 0x16);
    *(char *)((int)piVar3 + 0x15) = (char)((ushort)*(undefined2 *)(iVar2 + 0x16) >> 8);
    *(undefined1 *)((int)piVar3 + 0x16) = 0;
    *(undefined1 *)((int)piVar3 + 0x17) = 0;
    *(undefined1 *)(piVar3 + 6) = 3;
    *(undefined1 *)((int)piVar3 + 0x19) = 0;
    uVar11 = (int)piVar3 + 0x1a;
    pbVar9 = (byte *)uVar13;
    while (pbVar9 < pbVar10) {
      bVar1 = *pbVar9;
      if (((bVar1 & 0x7f) < 4) && ((bVar1 & 0x7f) != 0)) {
        pbVar9 = pbVar9 + pbVar9[1] + 2;
      }
      else {
        iVar4 = pbVar9[1] + 2;
        if (param_11 < iVar4) {
          pbVar9 = pbVar10;
        }
        else {
          if ((bVar1 & 0x80) == 0) {
            uVar12 = FUN_80004338(uVar11,(uint)pbVar9,iVar4);
            uVar11 = uVar11 + iVar4;
          }
          pbVar9 = pbVar9 + iVar4;
        }
      }
    }
    iVar4 = (uVar11 - ((int)piVar3 + 10)) + -2;
    *(char *)((int)piVar3 + 10) = (char)iVar4;
    *(char *)((int)piVar3 + 0xb) = (char)((uint)iVar4 >> 8);
    *(short *)((int)piVar3 + 2) = (short)iVar4 + 4;
    FUN_802a7e04(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(undefined4 *)(iVar2 + 0x10),iVar2,(uint)piVar3,iVar5,uVar6,iVar7,iVar8,param_16);
  }
  FUN_80255a4c();
  return;
}



// ===== 802aa694 FUN_802aa694 =====

void FUN_802aa694(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar6;
  undefined4 in_stack_fffffff8;
  
  uVar3 = 6;
  iVar5 = *(int *)(param_9 + 0x10);
  bVar1 = *(char *)(iVar5 + 0x31) + 1;
  *(byte *)(iVar5 + 0x31) = bVar1;
  uVar4 = (uint)bVar1;
  *(byte *)(param_9 + 0x35) = bVar1;
  piVar2 = FUN_802a9ad4((uint)*(ushort *)(*(int *)(param_9 + 0x10) + 0x28),4,6,bVar1);
  if (piVar2 == (int *)0x0) {
    if (1 < DAT_80540a20) {
      FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP___no_buffer_for_conn_req_80396b04,uVar3,uVar4,iVar5,in_r8,in_r9,in_r10,
                   in_stack_fffffff8);
    }
  }
  else {
    *(char *)(piVar2 + 5) = (char)*(undefined2 *)(param_9 + 0x16);
    *(char *)((int)piVar2 + 0x15) = (char)((ushort)*(undefined2 *)(param_9 + 0x16) >> 8);
    *(char *)((int)piVar2 + 0x16) = (char)*(undefined2 *)(param_9 + 0x14);
    *(char *)((int)piVar2 + 0x17) = (char)((ushort)*(undefined2 *)(param_9 + 0x14) >> 8);
    *(undefined2 *)((int)piVar2 + 6) = 0;
    uVar6 = FUN_8028a77c((int *)(*(int *)(param_9 + 0x10) + 0x44),(int)piVar2);
    FUN_802a7e04(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(undefined4 *)(param_9 + 0x10),0,0,uVar4,iVar5,in_r8,in_r9,in_r10);
  }
  return;
}



// ===== 802aa768 FUN_802aa768 =====

void FUN_802aa768(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 in_stack_ffffffe8;
  
  uVar2 = 7;
  piVar1 = FUN_802a9ad4((uint)*(ushort *)(param_9 + 0x28),4,7,(char)param_10);
  if (piVar1 == (int *)0x0) {
    if (1 < DAT_80540a20) {
      FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP___no_buffer_for_conn_req_80396b04,uVar2,param_10,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
  }
  else {
    *(char *)(piVar1 + 5) = (char)param_11;
    *(char *)((int)piVar1 + 0x15) = (char)((uint)param_11 >> 8);
    *(char *)((int)piVar1 + 0x16) = (char)param_12;
    *(char *)((int)piVar1 + 0x17) = (char)((uint)param_12 >> 8);
    *(undefined2 *)((int)piVar1 + 6) = 0;
    uVar3 = FUN_8028a77c((int *)(param_9 + 0x44),(int)piVar1);
    FUN_802a7e04(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,0,param_10,
                 param_13,param_14,param_15,param_16);
  }
  return;
}



// ===== 802aa828 FUN_802aa828 =====

void FUN_802aa828(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,int param_11,undefined4 param_12,undefined4 param_13,
                 int param_14,undefined4 param_15,undefined4 param_16)

{
  undefined1 uVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  undefined4 in_stack_ffffffe8;
  
  bVar2 = *(char *)(param_9 + 0x31) + 1;
  *(byte *)(param_9 + 0x31) = bVar2;
  uVar6 = (uint)bVar2;
  piVar3 = FUN_802a9ad4((uint)*(ushort *)(param_9 + 0x28),param_11,8,bVar2);
  if (piVar3 == (int *)0x0) {
    if (1 < DAT_80540a20) {
      FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP___no_buffer_for_echo_req_80396b44,0,uVar6,param_13,param_14,param_15,
                   param_16,in_stack_ffffffe8);
    }
  }
  else {
    piVar7 = piVar3 + 5;
    if ((param_11 != 0) && (param_14 = 0, 0 < param_11)) {
      if (8 < param_11) {
        uVar6 = 0;
        if ((-1 < param_11) && (param_11 < 0x7fffffff)) {
          uVar6 = 1;
        }
        if ((uVar6 != 0) && (uVar8 = param_11 - 1U >> 3, 0 < param_11 + -8)) {
          do {
            puVar5 = (undefined1 *)(param_10 + param_14);
            iVar4 = param_10 + param_14;
            param_14 = param_14 + 8;
            *(undefined1 *)piVar7 = *puVar5;
            *(undefined1 *)((int)piVar7 + 1) = *(undefined1 *)(iVar4 + 1);
            *(undefined1 *)((int)piVar7 + 2) = *(undefined1 *)(iVar4 + 2);
            *(undefined1 *)((int)piVar7 + 3) = *(undefined1 *)(iVar4 + 3);
            *(undefined1 *)(piVar7 + 1) = *(undefined1 *)(iVar4 + 4);
            *(undefined1 *)((int)piVar7 + 5) = *(undefined1 *)(iVar4 + 5);
            *(undefined1 *)((int)piVar7 + 6) = *(undefined1 *)(iVar4 + 6);
            *(undefined1 *)((int)piVar7 + 7) = *(undefined1 *)(iVar4 + 7);
            piVar7 = piVar7 + 2;
            uVar8 = uVar8 - 1;
          } while (uVar8 != 0);
        }
      }
      iVar4 = param_11 - param_14;
      puVar5 = (undefined1 *)(param_10 + param_14);
      if (param_14 < param_11) {
        do {
          uVar1 = *puVar5;
          puVar5 = puVar5 + 1;
          *(undefined1 *)piVar7 = uVar1;
          piVar7 = (int *)((int)piVar7 + 1);
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
    }
    FUN_802a7e04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,
                 (uint)piVar3,uVar6,piVar7,param_14,param_15,param_16);
  }
  return;
}



// ===== 802aa998 FUN_802aa998 =====

void FUN_802aa998(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,int param_11,uint param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 in_stack_ffffffe8;
  
  puVar6 = &DAT_8053d430;
  if (DAT_8053d4ae < 0x294) {
    uVar5 = (uint)DAT_8053d4ac;
  }
  else {
    uVar5 = 0x294;
  }
  if ((uVar5 - 0xc & 0xffff) < param_12) {
    param_12 = 0;
  }
  iVar8 = param_10;
  piVar2 = FUN_802a9ad4((uint)*(ushort *)(param_9 + 0x28),param_12,9,(char)param_10);
  if (piVar2 == (int *)0x0) {
    if (1 < DAT_80540a20) {
      FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP___no_buffer_for_conn_req_80396b04,0,param_10,puVar6,iVar8,param_15,
                   param_16,in_stack_ffffffe8);
    }
  }
  else {
    piVar7 = piVar2 + 5;
    if ((param_12 != 0) && (iVar8 = 0, 0 < (int)param_12)) {
      if (8 < (int)param_12) {
        param_10 = 0;
        if ((-1 < (int)param_12) && ((int)param_12 < 0x7fffffff)) {
          param_10 = 1;
        }
        if ((param_10 != 0) && (uVar5 = param_12 - 1 >> 3, 0 < (int)(param_12 - 8))) {
          do {
            puVar4 = (undefined1 *)(param_11 + iVar8);
            iVar3 = param_11 + iVar8;
            iVar8 = iVar8 + 8;
            *(undefined1 *)piVar7 = *puVar4;
            *(undefined1 *)((int)piVar7 + 1) = *(undefined1 *)(iVar3 + 1);
            *(undefined1 *)((int)piVar7 + 2) = *(undefined1 *)(iVar3 + 2);
            *(undefined1 *)((int)piVar7 + 3) = *(undefined1 *)(iVar3 + 3);
            *(undefined1 *)(piVar7 + 1) = *(undefined1 *)(iVar3 + 4);
            *(undefined1 *)((int)piVar7 + 5) = *(undefined1 *)(iVar3 + 5);
            *(undefined1 *)((int)piVar7 + 6) = *(undefined1 *)(iVar3 + 6);
            *(undefined1 *)((int)piVar7 + 7) = *(undefined1 *)(iVar3 + 7);
            piVar7 = piVar7 + 2;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
      }
      iVar3 = param_12 - iVar8;
      puVar4 = (undefined1 *)(param_11 + iVar8);
      if (iVar8 < (int)param_12) {
        do {
          uVar1 = *puVar4;
          puVar4 = puVar4 + 1;
          *(undefined1 *)piVar7 = uVar1;
          piVar7 = (int *)((int)piVar7 + 1);
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
    FUN_802a7e04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,
                 (uint)piVar2,param_10,piVar7,iVar8,param_15,param_16);
  }
  return;
}



// ===== 802aab34 FUN_802aab34 =====

void FUN_802aab34(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 unaff_r30;
  
  uVar2 = 0xb;
  piVar1 = FUN_802a9ad4((uint)*(ushort *)(param_9 + 0x28),4,0xb,(char)param_10);
  if (piVar1 == (int *)0x0) {
    if (1 < DAT_80540a20) {
      FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP___no_buffer_for_conn_req_80396b04,uVar2,param_10,param_13,param_14,
                   param_15,param_16,unaff_r30);
    }
  }
  else {
    *(char *)(piVar1 + 5) = (char)param_11;
    *(char *)((int)piVar1 + 0x15) = (char)((uint)param_11 >> 8);
    *(undefined1 *)((int)piVar1 + 0x16) = 1;
    *(undefined1 *)((int)piVar1 + 0x17) = 0;
    FUN_802a7e04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,
                 (uint)piVar1,1,param_13,param_14,param_15,param_16);
  }
  return;
}



// ===== 802aabd8 FUN_802aabd8 =====

undefined1 * FUN_802aabd8(int param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  
  puVar1 = DAT_805411d0;
  if (DAT_805411d0 == (undefined1 *)0x0) {
    return (undefined1 *)0x0;
  }
  puVar3 = DAT_805411d0 + 0x7fabf468;
  uVar2 = *(undefined4 *)(DAT_805411d0 + 8);
  *DAT_805411d0 = 1;
  DAT_805411d0 = (undefined1 *)uVar2;
  iVar4 = (int)puVar3 / 0x7c + ((int)puVar3 >> 0x1f);
  *(short *)(puVar1 + 0x14) = ((short)iVar4 - (short)(iVar4 >> 0x1f)) + 0x40;
  *(int *)(puVar1 + 0x10) = param_1;
  if (*(int *)(param_1 + 8) == 0) {
    *(undefined1 **)(param_1 + 0xc) = puVar1;
    *(undefined1 **)(param_1 + 8) = puVar1;
    *(undefined4 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xc) = 0;
  }
  else {
    *(undefined4 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined1 **)(*(int *)(param_1 + 0xc) + 8) = puVar1;
    *(undefined1 **)(param_1 + 0xc) = puVar1;
  }
  *(undefined2 *)(puVar1 + 0x3c) = 0xffff;
  *(undefined2 *)(puVar1 + 0x3a) = 0x2a0;
  *(undefined2 *)(puVar1 + 0x38) = 0x2a0;
  puVar1[0x59] = 1;
  puVar1[0x41] = 1;
  *(undefined4 *)(puVar1 + 0x5c) = 0;
  *(undefined4 *)(puVar1 + 0x44) = 0;
  *(undefined4 *)(puVar1 + 0x60) = 0;
  *(undefined4 *)(puVar1 + 0x48) = 0;
  *(undefined4 *)(puVar1 + 100) = 0;
  *(undefined4 *)(puVar1 + 0x4c) = 0;
  *(undefined4 *)(puVar1 + 0x68) = 0xffffffff;
  *(undefined4 *)(puVar1 + 0x50) = 0xffffffff;
  *(undefined4 *)(puVar1 + 0x6c) = 0xffffffff;
  *(undefined4 *)(puVar1 + 0x54) = 0xffffffff;
  puVar1[0x34] = 0;
  *(undefined4 *)(puVar1 + 4) = 0;
  puVar1[0x37] = 1;
  *(undefined1 **)(puVar1 + 0x28) = puVar1;
  return puVar1;
}



// ===== 802aace4 FUN_802aace4 =====

void FUN_802aace4(char *param_1)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  char *pcVar4;
  
  pcVar4 = *(char **)(param_1 + 0x10);
  if (*param_1 != '\0') {
    *param_1 = '\0';
    FUN_8028d290((int *)(param_1 + 0x18));
    while (*(int *)(param_1 + 0x70) != 0) {
      iVar1 = FUN_8028a9f8((int *)(param_1 + 0x70));
      FUN_8028a35c(iVar1);
    }
    param_1[0x10] = '\0';
    param_1[0x11] = '\0';
    param_1[0x12] = '\0';
    param_1[0x13] = '\0';
    if (*(char **)(pcVar4 + 8) == param_1) {
      iVar1 = *(int *)(param_1 + 8);
      *(int *)(pcVar4 + 8) = iVar1;
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0xc) = 0;
      }
    }
    else if (*(char **)(pcVar4 + 0xc) == param_1) {
      iVar1 = *(int *)(param_1 + 0xc);
      *(int *)(pcVar4 + 0xc) = iVar1;
      *(undefined4 *)(iVar1 + 8) = 0;
    }
    else {
      *(undefined4 *)(*(int *)(param_1 + 0xc) + 8) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(*(int *)(param_1 + 8) + 0xc) = *(undefined4 *)(param_1 + 0xc);
    }
    if (DAT_805411d0 == (char *)0x0) {
      DAT_805411d0 = param_1;
      DAT_805411d4 = param_1;
      param_1[8] = '\0';
      param_1[9] = '\0';
      param_1[10] = '\0';
      param_1[0xb] = '\0';
      param_1[0xc] = '\0';
      param_1[0xd] = '\0';
      param_1[0xe] = '\0';
      param_1[0xf] = '\0';
    }
    else {
      param_1[8] = '\0';
      param_1[9] = '\0';
      param_1[10] = '\0';
      param_1[0xb] = '\0';
      *(char **)(param_1 + 0xc) = DAT_805411d4;
      *(char **)(DAT_805411d4 + 8) = param_1;
      DAT_805411d4 = param_1;
    }
    if (((*pcVar4 != '\0') && (*(int *)(pcVar4 + 4) == 4)) && (*(int *)(pcVar4 + 8) == 0)) {
      uVar3 = *(ushort *)(pcVar4 + 0x58);
      if (uVar3 == 0) {
        uVar2 = FUN_8029c6bc((uint)*(ushort *)(pcVar4 + 0x28),0x13);
        if ((uVar2 & 0xff) == 1) {
          uVar3 = 0x1e;
          pcVar4[4] = '\0';
          pcVar4[5] = '\0';
          pcVar4[6] = '\0';
          pcVar4[7] = '\x05';
        }
        else if ((uVar2 & 0xff) == 0) {
          pcVar4[4] = '\0';
          pcVar4[5] = '\0';
          pcVar4[6] = '\0';
          pcVar4[7] = '\x05';
          uVar3 = 0xffff;
        }
        else {
          uVar3 = 1;
        }
      }
      if (uVar3 != 0xffff) {
        FUN_8028d220((int *)(pcVar4 + 0x10),2,(uint)uVar3);
      }
    }
  }
  return;
}



// ===== 802aae88 FUN_802aae88 =====

undefined * FUN_802aae88(int param_1,uint param_2)

{
  int iVar1;
  undefined *puVar2;
  
  puVar2 = (undefined *)0x0;
  if (0x3f < param_2) {
    iVar1 = (param_2 - 0x40 & 0xffff) * 0x7c;
    puVar2 = &DAT_80540b98 + iVar1;
    if ((&DAT_80540b98)[iVar1] == '\0') {
      puVar2 = (undefined *)0x0;
    }
    else if ((param_1 != 0) && (param_1 != *(int *)(&DAT_80540ba8 + iVar1))) {
      puVar2 = (undefined *)0x0;
    }
  }
  return puVar2;
}



// ===== 802aaee4 FUN_802aaee4 =====

char * FUN_802aaee4(undefined2 param_1)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = &DAT_80541070;
  iVar2 = 8;
  do {
    if (*pcVar1 == '\0') {
      *pcVar1 = '\x01';
      *(undefined2 *)(pcVar1 + 2) = param_1;
      return pcVar1;
    }
    pcVar1 = pcVar1 + 0x2c;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return (char *)0x0;
}



// ===== 802aaf30 FUN_802aaf30 =====

void FUN_802aaf30(undefined1 *param_1)

{
  *param_1 = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}



// ===== 802aaf40 FUN_802aaf40 =====

char * FUN_802aaf40(uint param_1)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = &DAT_80541070;
  iVar2 = 2;
  while( true ) {
    if ((*pcVar1 != '\0') && (*(ushort *)(pcVar1 + 2) == param_1)) {
      return pcVar1;
    }
    if ((pcVar1[0x2c] != '\0') && (*(ushort *)(pcVar1 + 0x2e) == param_1)) {
      return pcVar1 + 0x2c;
    }
    if ((pcVar1[0x58] != '\0') && (*(ushort *)(pcVar1 + 0x5a) == param_1)) {
      return pcVar1 + 0x58;
    }
    if ((pcVar1[0x84] != '\0') && (*(ushort *)(pcVar1 + 0x86) == param_1)) break;
    pcVar1 = pcVar1 + 0xb0;
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      return (char *)0x0;
    }
  }
  return pcVar1 + 0x84;
}



// ===== 802aaff8 FUN_802aaff8 =====

void FUN_802aaff8(int param_1,undefined2 *param_2)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  undefined4 uVar6;
  
  bVar3 = true;
  bVar5 = true;
  bVar4 = true;
  if (*(char *)(param_2 + 1) != '\0') {
    uVar1 = param_2[2];
    if (uVar1 < 0x30) {
      bVar3 = false;
      param_2[2] = 0x30;
    }
    else {
      *(ushort *)(param_1 + 0x3a) = uVar1;
      if (0x69b < uVar1) {
        param_2[2] = 0x69b;
        *(undefined2 *)(param_1 + 0x3a) = 0x69b;
      }
    }
  }
  if ((*(char *)(param_2 + 0x10) != '\0') && (param_2[0x11] == 0)) {
    bVar4 = false;
    param_2[0x11] = 0xffff;
  }
  if (*(char *)(param_2 + 3) != '\0') {
    if (*(byte *)((int)param_2 + 9) < 3) {
      uVar6 = *(undefined4 *)(param_2 + 6);
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)(param_1 + 0x44) = uVar6;
      uVar6 = *(undefined4 *)(param_2 + 10);
      *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(param_1 + 0x4c) = uVar6;
      uVar6 = *(undefined4 *)(param_2 + 0xe);
      *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0xc);
      *(undefined4 *)(param_1 + 0x54) = uVar6;
    }
    else {
      bVar5 = false;
      *(undefined1 *)((int)param_2 + 9) = 1;
    }
  }
  bVar2 = false;
  if (((bVar3) && (bVar4)) && (bVar5)) {
    bVar2 = true;
  }
  if (bVar2) {
    return;
  }
  *param_2 = 1;
  if (bVar3) {
    *(undefined1 *)(param_2 + 1) = 0;
  }
  if (bVar4) {
    *(undefined1 *)(param_2 + 0x10) = 0;
  }
  if (bVar5) {
    *(undefined1 *)(param_2 + 3) = 0;
  }
  *(undefined1 *)(param_2 + 0x12) = 0;
  return;
}



