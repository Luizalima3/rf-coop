// ===== 8017b820 FUN_8017b820 =====

/* WARNING: Removing unreachable block (ram,0x8017ba20) */
/* WARNING: Removing unreachable block (ram,0x8017ba18) */
/* WARNING: Removing unreachable block (ram,0x8017b838) */
/* WARNING: Removing unreachable block (ram,0x8017b830) */

void FUN_8017b820(void)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  double dVar7;
  double in_f30;
  double dVar8;
  double in_f31;
  double dVar9;
  double in_ps30_1;
  double in_ps31_1;
  float local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  float local_ac;
  undefined4 local_a8;
  float local_a4;
  int local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  iVar1 = FUN_80255a08();
  dVar8 = (double)FLOAT_80575020;
  dVar9 = (double)FLOAT_80575024;
  puVar6 = DAT_8046ad24;
  do {
    while( true ) {
      do {
        if (puVar6 == (undefined4 *)0x0) goto LAB_8017ba18;
        puVar5 = (undefined4 *)*puVar6;
        iVar4 = puVar6[2];
        iVar2 = *(int *)(iVar4 + 0x2c);
        puVar6 = puVar5;
      } while (((iVar2 == 0) || (*(int *)(iVar2 + 0xb8) != 0)) ||
              ((*(int *)(iVar1 + 0x128) != 0x19 &&
               (bVar3 = FUN_800cd6e4(*(int *)(iVar2 + 0x5c0)),
               *(uint *)(iVar1 + 0x128) != (uint)bVar3))));
      local_90 = (float)dVar8;
      local_94 = (float)dVar8;
      local_98 = (float)dVar8;
      local_58 = (float)dVar8;
      local_5c = (float)dVar8;
      local_60 = (float)dVar8;
      local_a0 = 0;
      local_8c = DAT_804890c8;
      local_88 = DAT_804890cc;
      local_84 = DAT_804890d0;
      local_6c = DAT_804890c8;
      local_68 = DAT_804890cc;
      local_64 = DAT_804890d0;
      local_3c = 0;
      local_44 = 0;
      local_40 = 0;
      local_9c = (float)dVar9;
      local_48 = (float)dVar8;
      local_4c = (float)dVar8;
      local_50 = (float)dVar8;
      local_54 = (float)dVar8;
      local_74 = (float)dVar8;
      local_78 = (float)dVar8;
      local_7c = (float)dVar8;
      local_80 = (float)dVar8;
      local_ac = *(float *)(iVar4 + 8);
      local_a8 = *(undefined4 *)(iVar4 + 0xc);
      local_a4 = *(float *)(iVar4 + 0x10);
      local_b8 = *(float *)(iVar4 + 0x14);
      local_b4 = *(undefined4 *)(iVar4 + 0x18);
      local_b0 = *(undefined4 *)(iVar4 + 0x1c);
      dVar7 = (double)*(float *)(iVar4 + 0x20);
      if (*(int *)(iVar4 + 0x38) != 2) break;
      if ((((float)((double)*(float *)(iVar1 + 0xb4) - dVar7) <= local_a4 &&
           (float)((double)*(float *)(iVar1 + 0xac) - dVar7) <= local_ac) &&
          local_ac <= (float)((double)*(float *)(iVar1 + 0xb8) + dVar7)) &&
          local_a4 <= (float)((double)*(float *)(iVar1 + 0xc0) + dVar7)) goto LAB_8017ba18;
    }
    iVar2 = FUN_800ca994(dVar7,(float *)(iVar1 + 0xac),&local_a0,&local_ac,&local_b8);
  } while (iVar2 == 0);
LAB_8017ba18:
  FUN_80255a54();
  return;
}
