// ===== 801d161c FUN_801d161c =====

void FUN_801d161c(int *param_1,undefined4 param_2,int param_3,uint param_4)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  
  fVar1 = FLOAT_80575e98;
  uVar3 = param_4 & 0xff;
  iVar2 = (int)param_4 >> 0x10;
  if (((param_1[0xd3] == 7) || (param_1[0xd3] == 9)) && (param_3 != 8)) {
    uVar3 = 0;
  }
  switch(param_3) {
  case 0:
  case 4:
  case 7:
    return;
  case 1:
    FUN_801d0c3c(param_1,1,uVar3,iVar2,0);
    return;
  case 2:
    FUN_801d0c3c(param_1,3,uVar3,iVar2,(int)(param_4 & 0xffff) >> 8);
    return;
  case 3:
    FUN_801d0c3c(param_1,4,uVar3,iVar2,0);
    return;
  case 5:
    FUN_801d0c3c(param_1,5,uVar3,iVar2,0);
    return;
  case 6:
    FUN_801d0c3c(param_1,6,uVar3,iVar2,0);
    return;
  case 8:
    param_1[0xe3] = param_1[0xdf];
    return;
  case 9:
    param_1[0xcd] = 1;
    param_1[0xcc] = (int)fVar1;
    return;
  case 10:
    param_1[0xcd] = 2;
    return;
  case 0xb:
    FUN_801d0c3c(param_1,9,uVar3,iVar2,0);
    return;
  case 0xc:
    FUN_801d0c3c(param_1,1,uVar3,iVar2,0);
    return;
  case 0xd:
    FUN_801d0c3c(param_1,10,uVar3,iVar2,0);
    return;
  default:
    return;
  }
}
