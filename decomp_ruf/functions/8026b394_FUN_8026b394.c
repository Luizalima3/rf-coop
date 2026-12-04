// ===== 8026b394 FUN_8026b394 =====

uint FUN_8026b394(void)

{
  uint uVar1;
  int iVar2;
  undefined4 auStack_508 [321];
  
  uVar1 = FUN_8026b9e8();
  if ((int)uVar1 < 1) {
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_8026ba8c(auStack_508,uVar1);
    if (iVar2 == 0) {
      FUN_8026b738(-0x7fafce50,(uint)auStack_508,uVar1);
    }
    else {
      uVar1 = 0xffffd8e7;
    }
  }
  return uVar1;
}
