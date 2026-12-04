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
