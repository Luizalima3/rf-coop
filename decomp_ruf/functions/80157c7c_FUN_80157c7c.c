// ===== 80157c7c FUN_80157c7c =====

void FUN_80157c7c(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_80157a50(param_1);
  uVar2 = FUN_80037178(param_3);
  *(uint *)(iVar1 + 8) = uVar2;
  *(undefined4 *)(iVar1 + 0x78) = param_4;
  *(undefined4 *)(iVar1 + 0x7c) = param_5;
  *(int *)(iVar1 + 0xc) = param_3;
  *(undefined4 *)(iVar1 + 0x18) = param_2;
  *(undefined1 **)(iVar1 + 0x20) = &LAB_80157838;
  *(int *)(iVar1 + 0x28) = param_1;
  *(code **)(iVar1 + 0x24) = FUN_80157840;
  *(int *)(iVar1 + 0x2c) = param_1;
  *(undefined4 *)(iVar1 + 0x34) = 0;
  if ((int)uVar2 < 0x80001) {
    *(uint *)(iVar1 + 0x38) = uVar2;
  }
  else {
    *(undefined4 *)(iVar1 + 0x38) = 0x80000;
  }
  *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(iVar1 + 0xc);
  *(undefined4 *)(iVar1 + 0x44) = *(undefined4 *)(iVar1 + 0x10);
  *(undefined4 *)(iVar1 + 0x48) = *(undefined4 *)(iVar1 + 0x14);
  *(undefined4 *)(iVar1 + 0x4c) = *(undefined4 *)(iVar1 + 0x18);
  *(undefined4 *)(iVar1 + 0x50) = *(undefined4 *)(iVar1 + 0x1c);
  *(undefined4 *)(iVar1 + 0x54) = *(undefined4 *)(iVar1 + 0x20);
  *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(iVar1 + 0x24);
  *(undefined4 *)(iVar1 + 0x5c) = *(undefined4 *)(iVar1 + 0x28);
  *(undefined4 *)(iVar1 + 0x60) = *(undefined4 *)(iVar1 + 0x2c);
  *(undefined4 *)(iVar1 + 100) = *(undefined4 *)(iVar1 + 0x30);
  *(undefined4 *)(iVar1 + 0x68) = *(undefined4 *)(iVar1 + 0x34);
  *(undefined4 *)(iVar1 + 0x6c) = *(undefined4 *)(iVar1 + 0x38);
  *(undefined4 *)(iVar1 + 0x70) = *(undefined4 *)(iVar1 + 0x3c);
  if (*(int *)(param_1 + 4) == 0) {
    FUN_80157ad0(param_1);
  }
  return;
}
