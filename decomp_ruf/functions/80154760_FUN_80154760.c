// ===== 80154760 FUN_80154760 =====

/* WARNING: Removing unreachable block (ram,0x801548a4) */
/* WARNING: Removing unreachable block (ram,0x8015489c) */
/* WARNING: Removing unreachable block (ram,0x80154778) */
/* WARNING: Removing unreachable block (ram,0x80154770) */

void FUN_80154760(void)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  double in_f30;
  double in_f31;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar8;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar8 = FUN_80255a04();
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  pcVar7 = (char *)(iVar5 + 0x80);
  iVar6 = 2;
  while( true ) {
    bVar2 = false;
    if (*pcVar7 != '\0') {
      bVar1 = true;
      if ((*(int *)(pcVar7 + 4) != 0) && (uVar3 = FUN_80153c3c((int)pcVar7), uVar3 != 0)) {
        bVar1 = false;
      }
      if (bVar1) {
        bVar2 = true;
      }
    }
    if (bVar2) break;
    iVar6 = iVar6 + -1;
    pcVar7 = pcVar7 + -0x3c;
    if (iVar6 < 0) {
LAB_8015489c:
      FUN_80255a50();
      return;
    }
  }
  pfVar4 = (float *)FUN_80153cd4((int)pcVar7);
  iVar5 = *(int *)(iVar5 + 4);
  local_58 = *(float *)(iVar5 + 0xcf4);
  local_54 = *(undefined4 *)(iVar5 + 0xcf8);
  local_50 = *(undefined4 *)(iVar5 + 0xcfc);
  FUN_802343a4(&local_58,pfVar4,&local_58);
  if ((int)uVar8 == 0) {
    FUN_80153cfc((int)pcVar7);
  }
  goto LAB_8015489c;
}
