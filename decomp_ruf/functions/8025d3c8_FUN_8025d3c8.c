// ===== 8025d3c8 FUN_8025d3c8 =====

void FUN_8025d3c8(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  
  if (-1 < param_2) {
    if ((int)(uint)*(byte *)(param_1 + 4) <= param_2) {
      return;
    }
    iVar4 = param_1 + param_2;
    pcVar7 = (char *)(iVar4 + 5);
    uVar5 = (uint)(char)(*(char *)(iVar4 + 5) + -0x30);
    iVar2 = param_2;
    if (uVar5 == 5) {
      pcVar3 = (char *)(param_1 + (uint)*(byte *)(param_1 + 4) + 5);
      do {
        pcVar3 = pcVar3 + -1;
        if (pcVar3 <= pcVar7) break;
      } while (*pcVar3 == '0');
      if (pcVar3 == pcVar7) {
        uVar5 = *(byte *)(iVar4 + 4) & 1;
      }
      else {
        uVar5 = 1;
      }
    }
    else {
      uVar5 = ((int)(uVar5 ^ 5) >> 1) - ((uVar5 ^ 5) & uVar5) >> 0x1f;
    }
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      pcVar7 = pcVar7 + -1;
      cVar1 = *pcVar7 + (char)uVar5;
      uVar6 = (uint)(char)(cVar1 + -0x30);
      uVar5 = -((int)(((int)(uVar6 ^ 9) >> 1) - ((uVar6 ^ 9) & uVar6)) >> 0x1f);
      if ((uVar5 == 0) && (uVar6 != 0)) {
        *pcVar7 = cVar1;
        break;
      }
      param_2 = param_2 + -1;
    }
    if (uVar5 != 0) {
      *(undefined1 *)(param_1 + 4) = 1;
      *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
      *(undefined1 *)(param_1 + 5) = 0x31;
      return;
    }
    if (param_2 != 0) {
      *(char *)(param_1 + 4) = (char)param_2;
      return;
    }
  }
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  *(undefined1 *)(param_1 + 5) = 0x30;
  return;
}
