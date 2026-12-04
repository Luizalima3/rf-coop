// ===== 8009ccac FUN_8009ccac =====

void FUN_8009ccac(int param_1,undefined1 *param_2,undefined1 *param_3,int param_4)

{
  undefined4 uVar1;
  undefined1 auStack_18 [4];
  int local_14;
  uint local_10 [2];
  
  switch(*param_2) {
  case 1:
    *param_2 = *param_3;
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_3 + 4);
    break;
  case 2:
    uVar1 = FUN_8009bfd4(*(int *)(param_1 + 0xc),local_10,&local_14,auStack_18,
                         *(uint *)(param_2 + 4));
    if ((char)uVar1 != '\0') {
      FUN_8009c38c(*(int *)(param_1 + 0xc),local_10[0],local_14,*(undefined4 *)(param_3 + 4));
    }
    break;
  case 6:
    *(undefined4 *)(param_4 + (*(int *)(param_2 + 4) + 1) * -4) = *(undefined4 *)(param_3 + 4);
    break;
  case 7:
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_3 + 4);
    break;
  case 8:
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_3 + 4);
    break;
  case 9:
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_3 + 4);
    break;
  case 10:
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_3 + 4);
    break;
  case 0xb:
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_3 + 4);
    break;
  case 0xc:
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_3 + 4);
    break;
  case 0xd:
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_3 + 4);
    break;
  case 0xe:
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_3 + 4);
    break;
  case 0xf:
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_3 + 4);
    break;
  case 0x10:
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_3 + 4);
  }
  return;
}
