// ===== 801f2b20 FUN_801f2b20 =====

undefined4 FUN_801f2b20(undefined4 *param_1)

{
  int iVar1;
  byte bVar3;
  wchar_t *pwVar2;
  int iVar4;
  int local_18 [3];
  
  iVar4 = *(int *)(DAT_80571398 + 0x1a0);
  if ((((-1 < iVar4) && (iVar4 < 0x46)) && (iVar1 = FUN_800c8794(-0x7fb63b00,iVar4), -1 < iVar1)) &&
     (iVar1 < 0xab)) {
    local_18[0] = FUN_800c8794(-0x7fb63b00,iVar4);
    bVar3 = FUN_80149898(local_18);
    pwVar2 = FUN_801412f8(0xd,bVar3 + 0x1f,(int *)0x0);
    FUN_801006a4(param_1,pwVar2,0);
  }
  return 1;
}
