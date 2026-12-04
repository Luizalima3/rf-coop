// ===== 802f93fc FUN_802f93fc =====

undefined4 FUN_802f93fc(int *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  
  if (param_1[3] == 0) {
    return 0;
  }
  if (param_1[3] <= *param_1) {
    uVar4 = 0x80;
    piVar3 = (int *)0x0;
    for (piVar1 = (int *)param_1[1]; piVar1 != param_1 + 1; piVar1 = (int *)*piVar1) {
      uVar2 = (uint)*(byte *)(piVar1 + -0x1b) + piVar1[-0x2c];
      if ((int)uVar2 < 0x80) {
        uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
      }
      else {
        uVar2 = 0x7f;
      }
      if ((int)uVar2 < (int)uVar4) {
        piVar3 = piVar1 + -0x3e;
        uVar4 = uVar2;
      }
    }
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    uVar4 = (uint)*(byte *)(piVar3 + 0x23) + piVar3[0x12];
    if ((int)uVar4 < 0x80) {
      uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
    }
    else {
      uVar4 = 0x7f;
    }
    if (param_2 < (int)uVar4) {
      return 0;
    }
  }
  return 1;
}
