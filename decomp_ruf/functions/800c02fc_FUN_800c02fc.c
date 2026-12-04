// ===== 800c02fc FUN_800c02fc =====

void FUN_800c02fc(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1[0x282] < 0x21) {
    uVar2 = 0;
    iVar3 = 0;
    do {
      iVar1 = iVar3 + param_1[0x282] * 0x58;
      if ((*(short *)((int)&DAT_80468e28 + iVar1) != -1) &&
         (param_2 == (byte)(&DAT_80468e2a)[iVar1])) {
        (**(code **)(*param_1 + 0xc0))(param_1);
      }
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 4;
    } while (uVar2 < 7);
  }
  return;
}
