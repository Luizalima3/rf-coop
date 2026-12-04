// ===== 800773a8 FUN_800773a8 =====

/* WARNING: Removing unreachable block (ram,0x80077670) */
/* WARNING: Removing unreachable block (ram,0x80077668) */
/* WARNING: Removing unreachable block (ram,0x800773c0) */
/* WARNING: Removing unreachable block (ram,0x800773b8) */

void FUN_800773a8(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  double in_f30;
  double in_f31;
  double dVar6;
  double in_ps30_1;
  double in_ps31_1;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  undefined4 local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  FUN_80255a0c();
  iVar1 = DAT_805710e0 * 0x6d0;
  local_4c = *(float *)(&DAT_803d1a08 + iVar1);
  local_48 = *(undefined4 *)(&DAT_803d1a0c + iVar1);
  local_44 = *(undefined4 *)(&DAT_803d1a10 + iVar1);
  FUN_80234380(&local_4c,(float *)&DAT_804865c8,&local_4c);
  dVar4 = (double)(**(code **)(*DAT_804863d8 + 0x2c))();
  local_54 = (float)dVar4;
  local_58 = FLOAT_8057272c;
  local_50 = FLOAT_8057272c;
  if ((DAT_804865b8 != (int *)0x0) && (DAT_804865c0 != 0)) {
    local_7c = local_4c;
    local_78 = local_48;
    local_74 = local_44;
    FUN_8015811c(DAT_804865b8,&local_7c);
    local_88 = local_58;
    local_84 = local_54;
    local_80 = local_50;
    FUN_801582b4(DAT_804865b8,&local_88);
    if ((DAT_80492b98 == '\x01') &&
       (uVar2 = DAT_804865b8[3] >> 0x1f,
       (uVar2 * 4 | DAT_804865b8[3] * 0x40000000 + uVar2 >> 0x1e) == uVar2)) {
      uVar2 = FUN_80040b64();
      dVar4 = (double)FLOAT_8057272c;
      dVar6 = (double)FLOAT_80572790;
      iVar1 = DAT_805710e0 * 0x6d0;
      local_64 = *(float *)(&DAT_803d1a08 + iVar1);
      local_60 = *(undefined4 *)(&DAT_803d1a0c + iVar1);
      local_5c = *(undefined4 *)(&DAT_803d1a10 + iVar1);
      for (uVar3 = 0; uVar3 < uVar2 % 3 + 1; uVar3 = uVar3 + 1) {
        local_68 = (float)dVar4;
        local_6c = (float)dVar4;
        local_70 = (float)dVar4;
        FUN_80079000((double)FLOAT_80572740,(double)FLOAT_8057278c,&local_70);
        FUN_80234380(&local_70,&local_64,&local_70);
        dVar5 = (double)FUN_80089fc8((double)local_70,(double)local_68,
                                     &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
        local_6c = (float)(dVar6 + dVar5);
        FUN_800d783c(0x3a,&local_70,&DAT_804b15c0,(float *)&DAT_804890c8);
      }
    }
    if (DAT_804865bc != (int *)0x0) {
      local_94 = local_4c;
      local_90 = local_48;
      local_8c = local_44;
      FUN_8015811c(DAT_804865bc,&local_94);
      local_a0 = local_58;
      local_9c = local_54;
      local_98 = local_50;
      FUN_801582b4(DAT_804865bc,&local_a0);
    }
  }
  if (((DAT_80492c58 & 0x80) != 0) && (DAT_804865bc != (int *)0x0)) {
    local_ac = local_4c;
    local_a8 = local_48;
    local_a4 = local_44;
    FUN_8015811c(DAT_804865bc,&local_ac);
    local_b8 = local_58;
    local_b4 = local_54;
    local_b0 = local_50;
    FUN_801582b4(DAT_804865bc,&local_b8);
  }
  FUN_80255a58();
  return;
}
