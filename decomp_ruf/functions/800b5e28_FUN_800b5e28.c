// ===== 800b5e28 FUN_800b5e28 =====

/* WARNING: Removing unreachable block (ram,0x800b5f08) */
/* WARNING: Removing unreachable block (ram,0x800b5e38) */

void FUN_800b5e28(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  double dVar8;
  double in_f31;
  double dVar9;
  double in_ps31_1;
  undefined8 uVar10;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar10 = FUN_80255a08();
  puVar4 = (undefined4 *)((ulonglong)uVar10 >> 0x20);
  iVar5 = (int)uVar10;
  uVar2 = *(undefined4 *)(iVar5 + 0xcf8);
  dVar9 = (double)FLOAT_80572bf8;
  *puVar4 = *(undefined4 *)(iVar5 + 0xcf4);
  bVar1 = true;
  puVar4[1] = uVar2;
  puVar4[2] = *(undefined4 *)(iVar5 + 0xcfc);
  puVar7 = DAT_8046ad24;
  while (puVar7 != (undefined4 *)0x0) {
    iVar6 = puVar7[2];
    puVar7 = (undefined4 *)*puVar7;
    uVar3 = 2;
    if (param_3 == 0) {
      uVar3 = 4;
    }
    if ((*(uint *)(iVar6 + 0x30) & uVar3) != 0) {
      local_38 = *(float *)(iVar6 + 8);
      local_34 = *(undefined4 *)(iVar6 + 0xc);
      local_30 = *(undefined4 *)(iVar6 + 0x10);
      FUN_802343a4(&local_38,(float *)(iVar5 + 0xcf4),&local_38);
      dVar8 = FUN_80234440(&local_38);
      if ((bVar1) || (dVar8 < dVar9)) {
        bVar1 = false;
        *puVar4 = *(undefined4 *)(iVar6 + 8);
        puVar4[1] = *(undefined4 *)(iVar6 + 0xc);
        puVar4[2] = *(undefined4 *)(iVar6 + 0x10);
        dVar9 = dVar8;
      }
    }
  }
  FUN_80255a54();
  return;
}
