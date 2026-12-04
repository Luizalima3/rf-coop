// ===== 80231a34 FUN_80231a34 =====

void FUN_80231a34(uint param_1)

{
  char cVar2;
  int iVar1;
  int unaff_r31;
  undefined8 uVar3;
  
  do {
    cVar2 = FUN_80273734();
    if (cVar2 == '\x02') {
      iVar1 = -1;
      goto LAB_80231a90;
    }
  } while (cVar2 != '\0');
  iVar1 = FUN_80275244();
  uVar3 = FUN_8023029c();
  uVar3 = FUN_80255b5c((uint)((ulonglong)uVar3 >> 0x20),(uint)uVar3,0,DAT_800000f8 >> 2);
  unaff_r31 = (int)uVar3 - iVar1;
  iVar1 = 0;
LAB_80231a90:
  if (iVar1 == 0) {
    FUN_80231cec(unaff_r31,(-param_1 | param_1) >> 0x1f);
  }
  return;
}
