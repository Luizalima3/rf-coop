// ===== 800f905c FUN_800f905c =====

/* WARNING: Removing unreachable block (ram,0x800f92c8) */
/* WARNING: Removing unreachable block (ram,0x800f920c) */
/* WARNING: Removing unreachable block (ram,0x800f9204) */
/* WARNING: Removing unreachable block (ram,0x800f9200) */
/* WARNING: Removing unreachable block (ram,0x800f91fc) */
/* WARNING: Removing unreachable block (ram,0x800f91f4) */
/* WARNING: Removing unreachable block (ram,0x800f91f0) */
/* WARNING: Removing unreachable block (ram,0x800f91ec) */
/* WARNING: Removing unreachable block (ram,0x800f91e4) */
/* WARNING: Removing unreachable block (ram,0x800f91e0) */
/* WARNING: Removing unreachable block (ram,0x800f91d8) */
/* WARNING: Removing unreachable block (ram,0x800f9198) */
/* WARNING: Removing unreachable block (ram,0x800f9190) */
/* WARNING: Removing unreachable block (ram,0x800f918c) */
/* WARNING: Removing unreachable block (ram,0x800f9188) */
/* WARNING: Removing unreachable block (ram,0x800f9180) */
/* WARNING: Removing unreachable block (ram,0x800f917c) */
/* WARNING: Removing unreachable block (ram,0x800f906c) */

void FUN_800f905c(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  uint uVar1;
  float *pfVar2;
  undefined1 uVar3;
  int *piVar4;
  int iVar5;
  double extraout_f1;
  double in_f31;
  double dVar6;
  double in_ps31_1;
  undefined8 uVar7;
  undefined4 local_a8;
  undefined4 local_a4;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float fStack_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar7 = FUN_80255a0c();
  pfVar2 = (float *)((ulonglong)uVar7 >> 0x20);
  piVar4 = (int *)uVar7;
  if ((piVar4 != (int *)0x0) && (param_3 != (int *)0x0)) {
    dVar6 = extraout_f1;
    FUN_80100d00(piVar4);
    iVar5 = param_3[4];
    uVar1 = (*(byte *)(iVar5 + 0xba) / 3) * 3 + 1;
    *(char *)(iVar5 + 0xba) =
         (char)uVar1 + (char)((ulonglong)((longlong)(int)(uVar1 & 0xff) * 0x55555556) >> 0x20) * -3
         + '\x03';
    local_4c = *(float *)(iVar5 + 0x90);
    local_3c = *(float *)(iVar5 + 0xa0);
    local_2c = *(float *)(iVar5 + 0xb0);
    local_58 = *(undefined4 *)(iVar5 + 0x84);
    local_54 = *(undefined4 *)(iVar5 + 0x88);
    local_50 = *(undefined4 *)(iVar5 + 0x8c);
    local_48 = *(undefined4 *)(iVar5 + 0x94);
    local_44 = *(undefined4 *)(iVar5 + 0x98);
    local_40 = *(undefined4 *)(iVar5 + 0x9c);
    local_38 = *(undefined4 *)(iVar5 + 0xa4);
    local_34 = *(undefined4 *)(iVar5 + 0xa8);
    local_30 = *(undefined4 *)(iVar5 + 0xac);
    *pfVar2 = local_4c;
    pfVar2[1] = local_3c;
    pfVar2[2] = local_2c;
    FUN_80100db8(&local_8c,piVar4);
    local_80 = local_8c - *pfVar2;
    local_7c = fStack_88 - pfVar2[1];
    local_78 = local_84 - pfVar2[2];
    local_68 = local_80;
    local_64 = local_7c;
    local_60 = local_78;
    if (local_78 * local_78 + local_80 * local_80 + local_7c * local_7c <= (float)(dVar6 * dVar6)) {
      FUN_80100db8(&local_98,piVar4);
      *pfVar2 = local_98;
      pfVar2[1] = local_94;
      pfVar2[2] = local_90;
    }
    else {
      FUN_802343e4(&local_68,&local_68);
      local_68 = (float)((double)local_68 * dVar6);
      local_64 = (float)((double)local_64 * dVar6);
      local_60 = (float)((double)local_60 * dVar6);
      *pfVar2 = *pfVar2 + local_68;
      pfVar2[1] = pfVar2[1] + local_64;
      pfVar2[2] = pfVar2[2] + local_60;
    }
    *(float *)(iVar5 + 0x2c) = *pfVar2;
    *(float *)(iVar5 + 0x30) = pfVar2[1];
    *(float *)(iVar5 + 0x34) = pfVar2[2];
    if (param_4 != 0) {
      uVar7 = FUN_80100fd8(piVar4);
      local_a4 = (undefined4)uVar7;
      *(undefined4 *)(iVar5 + 0x44) = local_a8;
      *(undefined4 *)(iVar5 + 0x48) = local_a4;
    }
    FUN_80101060(&local_74,piVar4);
    *(undefined4 *)(iVar5 + 0x38) = local_74;
    *(undefined4 *)(iVar5 + 0x3c) = local_70;
    *(undefined4 *)(iVar5 + 0x40) = local_6c;
    uVar3 = FUN_801010c4(piVar4);
    *(byte *)(iVar5 + 0xbb) = *(byte *)(iVar5 + 0xbb) & 0xfd | 2;
    *(undefined1 *)(iVar5 + 0xb8) = uVar3;
    FUN_800fe6e4(param_3);
  }
  FUN_80255a58();
  return;
}
