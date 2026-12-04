// ===== 801d2a98 FUN_801d2a98 =====

void FUN_801d2a98(int *param_1,undefined4 param_2,int param_3,uint param_4)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  
  fVar1 = FLOAT_80575e98;
  uVar3 = param_4 & 0xff;
  iVar2 = (int)param_4 >> 0x10;
  if (((param_1[0xd3] == 6) || (param_1[0xd3] == 8)) && (param_3 != 5)) {
    uVar3 = 0;
  }
  switch(param_3) {
  case 1:
    iVar2 = FUN_801d204c(param_1,2,uVar3,iVar2);
    if (iVar2 == 0) {
      param_1[0xd4] = 2;
    }
    break;
  case 2:
    FUN_801d204c(param_1,4,uVar3,iVar2);
    break;
  case 3:
    FUN_801d204c(param_1,5,uVar3,iVar2);
    break;
  case 4:
    param_1[0xdf] = (int)(param_4 & 0xffff) >> 8;
    iVar2 = FUN_801d204c(param_1,1,uVar3,iVar2);
    if (iVar2 == 0) {
      param_1[0xd4] = 1;
    }
    break;
  case 5:
    param_1[0xe1] = 1;
    break;
  case 6:
    param_1[0xcd] = 1;
    param_1[0xcc] = (int)fVar1;
    break;
  case 7:
    param_1[0xcd] = 2;
    break;
  case 8:
    FUN_801d204c(param_1,9,uVar3,iVar2);
    break;
  case 9:
    FUN_801d204c(param_1,8,uVar3,iVar2);
    break;
  case 10:
    FUN_801d204c(param_1,2,uVar3,iVar2);
  }
  return;
}
