// ===== 8018aad8 FUN_8018aad8 =====

/* WARNING: Removing unreachable block (ram,0x8018ad48) */
/* WARNING: Removing unreachable block (ram,0x8018aae8) */

void FUN_8018aad8(double param_1,int param_2,int param_3,int param_4)

{
  double dVar1;
  int iVar2;
  uint uVar3;
  
  dVar1 = DOUBLE_80575270;
  iVar2 = param_2 + param_4 * 4;
  uVar3 = (uint)DAT_80492823;
  *(float *)(*(int *)(iVar2 + 0x3fc) + 0xb0) = (float)param_1;
  *(float *)(*(int *)(iVar2 + 0x3fc) + 0x74) = (float)((double)CONCAT44(0x43300000,uVar3) - dVar1);
  (**(code **)(**(int **)(iVar2 + 0x3fc) + 100))(*(int **)(iVar2 + 0x3fc),param_4);
  iVar2 = *(int *)(*(int *)(param_2 + param_4 * 4 + 0x3fc) + 0x70);
  if (iVar2 != 0) {
    *(float *)(iVar2 + 0x58) = FLOAT_80575278;
  }
  FUN_80198e04(param_1,*(int *)(param_2 + param_4 * 4 + 0x3fc));
  iVar2 = *(int *)(param_2 + param_4 * 4 + 0x3fc);
  *(uint *)(iVar2 + 0x80) = *(uint *)(iVar2 + 0x80) | 0x40000000;
  if ((param_3 == 6) && (*(int *)(param_2 + 4) != 0)) {
    uVar3 = FUN_80081094();
    switch(param_4) {
    case 10:
    case 0xe:
    case 0x14:
      uVar3 = FUN_80081034();
      if ((uVar3 & 0xff) == 1) {
        FUN_8018ad6c(param_2,param_4,1);
      }
      else {
        FUN_8018ad6c(param_2,param_4,0);
      }
      break;
    case 0xb:
    case 0x11:
      uVar3 = FUN_80081034();
      if ((uVar3 & 0xff) == 2) {
        FUN_8018ad6c(param_2,param_4,1);
      }
      else {
        FUN_8018ad6c(param_2,param_4,0);
      }
      break;
    case 0xc:
    case 0xf:
    case 0x10:
      uVar3 = FUN_80081034();
      if ((uVar3 & 0xff) == 3) {
        FUN_8018ad6c(param_2,param_4,1);
      }
      else {
        FUN_8018ad6c(param_2,param_4,0);
      }
      break;
    case 0xd:
    case 0x12:
    case 0x13:
      uVar3 = FUN_80081034();
      if ((uVar3 & 0xff) == 0) {
        FUN_8018ad6c(param_2,param_4,1);
      }
      else {
        FUN_8018ad6c(param_2,param_4,0);
      }
      break;
    case 0x15:
      if (((uVar3 & 0xff) == 1) || ((uVar3 & 0xff) == 0x1e)) {
        FUN_8018ad6c(param_2,param_4,1);
      }
      else {
        FUN_8018ad6c(param_2,param_4,0);
      }
      break;
    case 0x16:
      if (((uVar3 & 0xff) == 0xf) || ((uVar3 & 0xff) == 0x10)) {
        FUN_8018ad6c(param_2,param_4,1);
      }
      else {
        FUN_8018ad6c(param_2,param_4,0);
      }
    }
  }
  else {
    FUN_8018ad6c(param_2,param_4,0);
  }
  return;
}
