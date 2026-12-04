// ===== 80130d10 FUN_80130d10 =====

void FUN_80130d10(int param_1)

{
  wchar_t *pwVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    pwVar1 = FUN_801412f8(0xf,uVar2,(int *)0x0);
    FUN_80130d8c(param_1,(uint)pwVar1,uVar2);
    FUN_80130da8(param_1,(uint)pwVar1,uVar2);
    uVar2 = uVar2 + 1;
  } while ((int)uVar2 < 0xa5);
  return;
}
