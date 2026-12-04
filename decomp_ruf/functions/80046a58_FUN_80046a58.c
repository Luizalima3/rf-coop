// ===== 80046a58 FUN_80046a58 =====

undefined4 FUN_80046a58(void)

{
  undefined4 uVar1;
  
  if ((DAT_803c1de0 == 0) || ((DAT_803c1de4 != '\x01' && (DAT_803c1de4 != '\x05')))) {
    uVar1 = 0;
  }
  else {
    if ((DAT_803c1de4 == '\x05') && (DAT_803c1de7 != '\0')) {
      FUN_80047544();
    }
    DAT_803c1de4 = '\x03';
    uVar1 = 1;
    DAT_803c1e10 = 0;
    DAT_803c1e14 = 0;
    DAT_803c1e0c = 0xffffffff;
    DAT_803c1e08 = 0xffffffff;
  }
  return uVar1;
}
