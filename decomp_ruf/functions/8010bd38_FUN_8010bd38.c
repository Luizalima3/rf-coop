// ===== 8010bd38 FUN_8010bd38 =====

void FUN_8010bd38(void)

{
  int iVar1;
  
  iVar1 = FUN_800a7854();
  if ((iVar1 != 0) && (iVar1 = FUN_8013c7fc(2), iVar1 == 0x288)) {
    iVar1 = FUN_800a7460();
    FUN_8014dadc(iVar1,0xb,2);
    if (iVar1 == 0xb) {
      FUN_8014dadc(0x18,0xb,2);
    }
  }
  return;
}
