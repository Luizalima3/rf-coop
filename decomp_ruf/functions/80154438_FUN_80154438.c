// ===== 80154438 FUN_80154438 =====

void FUN_80154438(void)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  char *pcVar7;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  iVar3 = FUN_80255a08();
  pcVar7 = (char *)(iVar3 + 0x80);
  iVar6 = 2;
  while( true ) {
    bVar2 = false;
    if (*pcVar7 != '\0') {
      bVar1 = true;
      if ((*(int *)(pcVar7 + 4) != 0) && (uVar4 = FUN_80153c3c((int)pcVar7), uVar4 != 0)) {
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
LAB_80154504:
      FUN_80255a54();
      return;
    }
  }
  pfVar5 = (float *)FUN_80153cd4((int)pcVar7);
  iVar3 = *(int *)(iVar3 + 4);
  local_28 = *(float *)(iVar3 + 0xcf4);
  local_24 = *(undefined4 *)(iVar3 + 0xcf8);
  local_20 = *(undefined4 *)(iVar3 + 0xcfc);
  FUN_802343a4(&local_28,pfVar5,&local_28);
  FUN_80234440(&local_28);
  goto LAB_80154504;
}
