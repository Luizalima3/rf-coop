// ===== 80082354 FUN_80082354 =====

undefined4 FUN_80082354(ushort *param_1)

{
  short *psVar1;
  undefined4 uVar2;
  
  psVar1 = (short *)FUN_80082340(param_1);
  if (psVar1 == (short *)0x0) {
    uVar2 = 0;
  }
  else {
    if (*psVar1 == 0x2e8) {
      FUN_80004338((uint)psVar1,(uint)param_1,4);
    }
    else {
      *(char *)(psVar1 + 1) = *(char *)(psVar1 + 1) + *(char *)(param_1 + 1);
    }
    uVar2 = 1;
  }
  return uVar2;
}
