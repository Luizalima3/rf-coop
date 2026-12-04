// ===== 8027622c FUN_8027622c =====

undefined4 FUN_8027622c(int *param_1,int *param_2)

{
  char *pcVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  uVar3 = param_1[2];
  iVar5 = *param_1;
  iVar4 = *(int *)(iVar5 + 4);
  puVar2 = (uint *)(iVar4 + uVar3 * 0xc);
  while( true ) {
    if ((uVar3 <= (uint)param_1[1]) || ((uint)param_1[3] <= uVar3)) {
      return 0;
    }
    *param_2 = iVar5;
    param_2[1] = uVar3;
    param_2[2] = (-(*puVar2 & 0xff000000) | *puVar2 & 0xff000000) >> 0x1f;
    pcVar1 = (char *)(*(int *)(iVar5 + 0x10) + (*puVar2 & 0xffffff));
    param_2[3] = (int)pcVar1;
    if (*pcVar1 != '.') break;
    if (pcVar1[1] != '\0') break;
    puVar2 = puVar2 + 3;
    uVar3 = uVar3 + 1;
  }
  if ((*(uint *)(iVar4 + uVar3 * 0xc) & 0xff000000) == 0) {
    iVar4 = uVar3 + 1;
  }
  else {
    iVar4 = *(int *)(iVar4 + uVar3 * 0xc + 8);
  }
  param_1[2] = iVar4;
  return 1;
}
