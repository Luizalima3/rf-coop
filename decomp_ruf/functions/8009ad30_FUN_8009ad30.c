// ===== 8009ad30 FUN_8009ad30 =====

undefined4 FUN_8009ad30(undefined4 *param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  if ((((*param_2 == 'M') && (param_2[1] == 'Y')) && (param_2[2] == 'C')) && (param_2[3] == 'F')) {
    iVar1 = FUN_8009ac70(param_2 + 4);
    if (iVar1 == 0) {
      *param_1 = &LAB_8009ac40;
      param_1[1] = FUN_8009ac70;
    }
    else {
      *param_1 = &LAB_8009ac58;
      param_1[1] = FUN_8009ac9c;
    }
    iVar1 = (*(code *)param_1[1])(param_2 + 8);
    if (iVar1 == 0x10001) {
      uVar4 = (*(code *)param_1[1])(param_2 + 0xc);
      param_1[0x18] = uVar4;
      uVar4 = (*(code *)param_1[1])(param_2 + 0x10);
      param_1[0x19] = uVar4;
      uVar4 = (*(code *)param_1[1])(param_2 + 0x3c);
      param_1[0x1a] = uVar4;
      uVar4 = (*(code *)param_1[1])(param_2 + 0x14);
      param_1[0x1b] = uVar4;
      uVar4 = (*(code *)param_1[1])(param_2 + 0x18);
      param_1[0x1c] = uVar4;
      uVar4 = (*(code *)param_1[1])(param_2 + 0x30);
      param_1[0x1d] = uVar4;
      uVar4 = (*(code *)param_1[1])(param_2 + 0x40);
      param_1[0x1e] = uVar4;
      uVar4 = (*(code *)param_1[1])(param_2 + 0x1c);
      param_1[0x1f] = uVar4;
      uVar4 = (*(code *)param_1[1])(param_2 + 0x20);
      param_1[0x20] = uVar4;
      uVar4 = (*(code *)param_1[1])(param_2 + 0x34);
      param_1[0x21] = uVar4;
      uVar4 = (*(code *)param_1[1])(param_2 + 0x44);
      param_1[0x22] = uVar4;
      uVar2 = (*(code *)param_1[1])(param_2 + 0x24);
      param_1[0x23] = uVar2;
      iVar1 = FUN_8009acc8(uVar2);
      param_1[0x24] = iVar1;
      uVar2 = (*(code *)param_1[1])(param_2 + 0x28);
      param_1[0x25] = uVar2;
      iVar1 = FUN_8009acc8(uVar2);
      param_1[0x26] = iVar1;
      uVar4 = (*(code *)param_1[1])(param_2 + 0x2c);
      param_1[0x27] = uVar4;
      uVar3 = (*(code *)param_1[1])(param_2 + 0x38);
      uVar4 = 1;
      param_1[0x28] = uVar3;
      param_1[0x14] = param_1[0x14] | 2;
    }
  }
  return uVar4;
}
