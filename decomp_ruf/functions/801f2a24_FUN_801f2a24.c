// ===== 801f2a24 FUN_801f2a24 =====

undefined4 FUN_801f2a24(undefined4 *param_1)

{
  int iVar1;
  wchar_t *pwVar2;
  byte bVar3;
  int iVar4;
  
  iVar4 = *(int *)(DAT_80571398 + 0x1a0);
  if ((((-1 < iVar4) && (iVar4 < 0x46)) && (iVar1 = FUN_800c8794(-0x7fb63b00,iVar4), -1 < iVar1)) &&
     (iVar1 < 0xab)) {
    pwVar2 = FUN_801412f8(0xd,0x26,(int *)0x0);
    bVar3 = FUN_800c8ca4(-0x7fb63b00,iVar4);
    if ((bVar3 & 4) == 0) {
      if ((bVar3 & 1) != 0) {
        pwVar2 = FUN_801412f8(0xd,0x27,(int *)0x0);
      }
    }
    else {
      pwVar2 = FUN_801412f8(0xd,0x28,(int *)0x0);
    }
    FUN_801006a4(param_1,pwVar2,0);
  }
  return 1;
}
