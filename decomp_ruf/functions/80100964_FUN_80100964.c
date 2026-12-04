// ===== 80100964 FUN_80100964 =====

/* WARNING: Removing unreachable block (ram,0x80100b94) */
/* WARNING: Removing unreachable block (ram,0x80100b8c) */
/* WARNING: Removing unreachable block (ram,0x80100b84) */
/* WARNING: Removing unreachable block (ram,0x80100984) */
/* WARNING: Removing unreachable block (ram,0x8010097c) */
/* WARNING: Removing unreachable block (ram,0x80100974) */

void FUN_80100964(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  double in_f29;
  double dVar10;
  double in_f30;
  double dVar11;
  double in_f31;
  double dVar12;
  double dVar13;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar14;
  undefined8 uVar15;
  uint uStackY_9c;
  uint uVar16;
  uint local_94;
  byte local_90;
  byte local_8f;
  byte local_8e;
  undefined1 local_8d;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined8 local_80;
  undefined1 auStack_78 [4];
  float local_74;
  float local_6c [3];
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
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
  uVar14 = FUN_80255a0c();
  piVar1 = (int *)((ulonglong)uVar14 >> 0x20);
  iVar9 = *piVar1;
  dVar12 = (double)*(float *)(iVar9 + 0xe8);
  uVar15 = FUN_80100fd8(piVar1);
  *(float *)(param_3 + 0x30) = (float)(dVar12 * (double)local_80._4_4_);
  local_80 = uVar15;
  FUN_802e711c(&local_60,iVar9);
  dVar13 = (double)(FLOAT_80573cdc + (local_58 - local_60));
  dVar11 = (double)(FLOAT_80573cdc + (local_5c - local_54));
  FUN_80100dc4(local_6c,piVar1);
  dVar10 = (double)(local_6c[0] + DAT_804b9d60);
  FUN_80100dc4(auStack_78,piVar1);
  dVar12 = (double)(-local_74 + DAT_804b9d5c);
  FUN_800cc524(dVar10,dVar12,dVar13,dVar11,param_3);
  *(byte *)(param_3 + 0x50) =
       *(byte *)(iVar9 + 0x100) +
       (char)((ulonglong)((longlong)(int)(uint)*(byte *)(iVar9 + 0x100) * 0x55555556) >> 0x20) * -3;
  *(char *)(param_3 + 0x51) =
       (char)((ulonglong)((longlong)(int)(uint)*(byte *)(iVar9 + 0x100) * 0x55555556) >> 0x20);
  *(undefined4 *)(param_3 + 0x40) = *(undefined4 *)(iVar9 + 0xf0);
  uVar2 = FUN_801010c4(piVar1);
  local_84 = CONCAT22(*(undefined2 *)(param_3 + 0x24),
                      CONCAT11(*(undefined1 *)(param_3 + 0x26),uVar2));
  local_8c = local_84;
  *(undefined1 *)(param_3 + 0x24) = *(undefined1 *)(param_3 + 0x24);
  *(undefined1 *)(param_3 + 0x25) = *(undefined1 *)(param_3 + 0x25);
  *(undefined1 *)(param_3 + 0x26) = *(undefined1 *)(param_3 + 0x26);
  *(undefined1 *)(param_3 + 0x27) = uVar2;
  FUN_80253ebc(1,4,5,0);
  FUN_80253860(0,0,0,0xff);
  uVar8 = (uint)DAT_80573cd5;
  uVar7 = (uint)DAT_80573cd6;
  uVar6 = (uint)DAT_80573cd7;
  uVar5 = (uint)DAT_80573cd8;
  uVar4 = (uint)DAT_80573cd9;
  uVar3 = (uint)DAT_80573cda;
  local_88 = CONCAT31(CONCAT21(CONCAT11(DAT_80573cd4,DAT_80573cd5),DAT_80573cd6),DAT_80573cd7);
  local_90 = DAT_80573cd8;
  local_8f = DAT_80573cd9;
  local_8e = DAT_80573cda;
  local_8d = DAT_80573cdb;
  FUN_80253524(1,(uint *)&local_90);
  local_94 = local_88;
  FUN_80253524(2,&local_94);
  uVar16 = local_88;
  FUN_80253524(3,(uint *)(auStack_78 + -0x20));
  uVar15 = FUN_8004ca7c(1);
  FUN_800cbc94(uVar15,dVar12,dVar13,dVar11,in_f5,in_f6,in_f7,in_f8,param_3,(ushort *)uVar14,uVar3,
               uVar4,uVar5,uVar6,uVar7,uVar8,uVar16);
  FUN_8004ca7c(0);
  FUN_80255a58();
  return;
}
