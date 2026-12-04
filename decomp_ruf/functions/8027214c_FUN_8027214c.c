// ===== 8027214c FUN_8027214c =====

undefined4 FUN_8027214c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_8025bfcc(param_1,-0x7fc70a24,9);
  if ((iVar1 == 0) && (*(char *)(param_1 + 9) != '\0')) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
