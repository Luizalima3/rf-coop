// ===== 801daeb8 FUN_801daeb8 =====

/* WARNING: Removing unreachable block (ram,0x801db1e4) */
/* WARNING: Removing unreachable block (ram,0x801daec8) */

void FUN_801daeb8(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  double dVar3;
  
  uVar1 = FUN_80040b64();
  uVar1 = uVar1 % 100;
  switch(param_2) {
  case 0:
    if ((*(char *)(param_1 + 0x344) == '\x04') && (0x4a < uVar1)) {
      uVar1 = (**(code **)(*param_1 + 0x130))(param_1);
      dVar3 = (double)(float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - DOUBLE_80576190);
      uVar1 = (**(code **)(*param_1 + 300))(param_1);
      dVar3 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) -
                                             DOUBLE_80576190) / dVar3);
      iVar2 = FUN_801dae7c();
      if ((2 < iVar2) || ((double)FLOAT_805760b8 < dVar3)) {
        param_1[0x343] = 0xc;
      }
      else {
        param_1[0x343] = 0x10;
      }
    }
    else if (FLOAT_8057612c <= (float)param_1[0xb8]) {
      if ((float)param_1[0xb8] < FLOAT_80576188) {
        uVar1 = FUN_80040b64();
        iVar2 = 2;
        if (0x32 < uVar1 % 100) {
          iVar2 = 1;
        }
        param_1[0x343] = iVar2;
      }
      else {
        param_1[0x343] = 2;
      }
    }
    else if (uVar1 < 0x50) {
      if (uVar1 < 0x32) {
        param_1[0x343] = 0xd;
      }
      else {
        param_1[0x343] = 1;
      }
    }
    else {
      param_1[0x343] = 2;
    }
    break;
  case 1:
  case 2:
  case 0xd:
  case 0x10:
    iVar2 = 4;
    if (*(char *)(param_1 + 0x344) == '\x04') {
      iVar2 = 6;
    }
    if (param_1[0x37d] < iVar2) {
      param_1[0x343] = 0;
    }
    else if (uVar1 < 0x1e) {
      param_1[0x343] = 0;
    }
    else {
      param_1[0x343] = 9;
    }
    break;
  case 4:
    param_1[0x343] = 0;
    break;
  case 6:
  case 7:
    param_1[0x343] = 8;
    break;
  case 8:
    param_1[0x343] = 4;
    break;
  case 9:
    param_1[0x343] = 10;
    break;
  case 10:
    if (uVar1 < 0x14) {
      uVar1 = FUN_80040b64();
      if (uVar1 % 100 < 0x33) {
        param_1[0x343] = 7;
      }
      else {
        param_1[0x343] = 6;
      }
    }
    else {
      param_1[0x343] = 4;
    }
    break;
  case 0xc:
    if (uVar1 < 100) {
      param_1[0x343] = 0;
    }
    else {
      param_1[0x343] = 9;
    }
    break;
  case 0xe:
    param_1[0x343] = 0;
    break;
  case 0xf:
    param_1[0x343] = 0xe;
  }
  iVar2 = (**(code **)(*DAT_804863d8 + 0x28))();
  if ((((FLOAT_80576148 <= *(float *)(iVar2 + 8)) && (param_2 != 0xe)) && (param_2 != 0xf)) &&
     ((param_2 != 6 && (param_2 != 7)))) {
    if (*(char *)(param_1 + 0x344) == '\x04') {
      param_1[0x343] = 0xe;
    }
    else {
      param_1[0x343] = 0xf;
    }
    *(undefined1 *)(param_1 + 0x344) = 4;
  }
  return;
}
