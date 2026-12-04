// ===== 8009cab0 FUN_8009cab0 =====

void FUN_8009cab0(int param_1,undefined1 *param_2,undefined1 *param_3,int param_4)

{
  undefined4 uVar1;
  char cVar2;
  char local_28 [4];
  int local_24;
  uint local_20 [5];
  
  switch(*param_3) {
  default:
    *param_2 = 1;
    *(undefined4 *)(param_2 + 4) = 0;
    break;
  case 1:
    *param_2 = *param_3;
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_3 + 4);
    break;
  case 2:
    *param_2 = 1;
    uVar1 = FUN_8009bfd4(*(int *)(param_1 + 0xc),local_20,&local_24,local_28,*(uint *)(param_3 + 4))
    ;
    if (((char)uVar1 == '\0') ||
       (cVar2 = FUN_8009c36c(*(int *)(param_1 + 0xc),param_2 + 4,local_20[0],local_24),
       cVar2 == '\0')) {
      *(undefined4 *)(param_2 + 4) = 0;
    }
    else if (local_28[0] != '\0') {
      if ((*(uint *)(param_2 + 4) & 1 << local_24 + -1) != 0) {
        *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | -1 << local_24 + -1;
      }
    }
    break;
  case 6:
    *param_2 = 1;
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_4 + (*(int *)(param_3 + 4) + 1) * -4);
    break;
  case 7:
    *param_2 = 1;
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x28);
    break;
  case 8:
    *param_2 = 1;
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x2c);
    break;
  case 9:
    *param_2 = 1;
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x30);
    break;
  case 10:
    *param_2 = 1;
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x34);
    break;
  case 0xb:
    *param_2 = 1;
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x38);
    break;
  case 0xc:
    *param_2 = 1;
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x3c);
    break;
  case 0xd:
    *param_2 = 1;
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x40);
    break;
  case 0xe:
    *param_2 = 1;
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x44);
    break;
  case 0xf:
    *param_2 = 1;
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x48);
    break;
  case 0x10:
    *param_2 = 1;
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x4c);
  }
  return;
}
