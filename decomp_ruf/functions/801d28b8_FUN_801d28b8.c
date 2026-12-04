// ===== 801d28b8 FUN_801d28b8 =====

undefined4 FUN_801d28b8(int *param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  
  bVar1 = false;
  if ((param_2 != 0) && (param_2 == 1)) {
    iVar3 = param_1[0xdd];
    if (iVar3 < 1) {
      if (iVar3 == 0) {
        bVar1 = true;
        param_1[0xdd] = -1;
      }
    }
    else {
      param_1[0xdd] = iVar3 + -1;
    }
  }
  if (bVar1) {
    uVar2 = FUN_80040b64();
    uVar2 = uVar2 % 3;
    if (uVar2 == 0) {
      (**(code **)(*param_1 + 0x54))((double)FLOAT_80575ed4,param_1,6,1,0);
    }
    else if (uVar2 == 1) {
      (**(code **)(*param_1 + 0x54))((double)FLOAT_80575ed4,param_1,7,1,0);
    }
    else if (uVar2 == 2) {
      (**(code **)(*param_1 + 0x54))((double)FLOAT_80575ed4,param_1,8,1,0);
    }
  }
  return 1;
}
