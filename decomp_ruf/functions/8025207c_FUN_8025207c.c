// ===== 8025207c FUN_8025207c =====

void FUN_8025207c(int param_1,int param_2,int param_3,int *param_4,int *param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  switch(param_1) {
  case 0:
  case 8:
  case 0xe:
  case 0x20:
  case 0x30:
    iVar2 = 3;
    iVar3 = 3;
    break;
  case 1:
  case 2:
  case 9:
  case 0x11:
  case 0x22:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x39:
  case 0x3a:
    iVar2 = 3;
    iVar3 = 2;
    break;
  case 3:
  case 4:
  case 5:
  case 6:
  case 10:
  case 0x13:
  case 0x16:
  case 0x23:
  case 0x2b:
  case 0x2c:
  case 0x3c:
    iVar2 = 2;
    iVar3 = 2;
    break;
  default:
    iVar3 = 0;
    iVar2 = 0;
  }
  if (param_2 == 0) {
    param_2 = 1;
  }
  if (param_3 == 0) {
    param_3 = 1;
  }
  iVar1 = 0;
  *param_4 = param_2 + (1 << iVar2) + -1 >> iVar2;
  *param_5 = param_3 + (1 << iVar3) + -1 >> iVar3;
  if ((param_1 == 6) || (param_1 == 0x16)) {
    iVar1 = 1;
  }
  *param_6 = 1 - (-iVar1 >> 0x1f);
  return;
}
