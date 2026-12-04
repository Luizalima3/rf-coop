// ===== 80245148 FUN_80245148 =====

int FUN_80245148(int param_1,undefined2 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = DAT_80571860 + -0x24;
  if (iVar3 < 0) {
    iVar3 = iVar3 + DAT_80571864;
  }
  iVar3 = iVar3 - DAT_8057185c;
  if (iVar3 < 0) {
    iVar3 = iVar3 + DAT_80571864;
  }
  if (param_3 <= iVar3) {
    iVar3 = param_3;
  }
  iVar2 = DAT_8057185c;
  iVar4 = iVar3;
  if (0 < iVar3) {
    do {
      iVar1 = iVar2 * 2;
      iVar2 = iVar2 + 1;
      *param_2 = *(undefined2 *)((int)&DAT_804e9740 + iVar1 + param_1 * 0x168);
      param_2 = param_2 + 1;
      if (DAT_80571864 <= iVar2) {
        iVar2 = 0;
      }
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  FUN_8022770c((uint)(&DAT_804e9740 + param_1 * 0x5a),DAT_80571864 << 1);
  return iVar3;
}
