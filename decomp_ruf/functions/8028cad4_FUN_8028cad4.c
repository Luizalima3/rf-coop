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
