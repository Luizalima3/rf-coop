// ===== 800ff808 FUN_800ff808 =====

/* WARNING: Removing unreachable block (ram,0x800ff8c8) */
/* WARNING: Removing unreachable block (ram,0x800ff868) */
/* WARNING: Removing unreachable block (ram,0x800ff898) */
/* WARNING: Removing unreachable block (ram,0x800ff900) */

void FUN_800ff808(char *param_1)

{
  int iVar1;
  undefined **ppuVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = 0xffff;
  ppuVar2 = &PTR_DAT_80339230;
  iVar4 = 0;
  iVar5 = 7;
  while( true ) {
    pcVar3 = *ppuVar2;
    if ((((*param_1 == *pcVar3) && (*param_1 != '\0')) && (param_1[1] == pcVar3[1])) &&
       (((param_1[1] != '\0' && (param_1[2] == pcVar3[2])) &&
        ((param_1[2] != '\0' && (param_1[3] == pcVar3[3])))))) {
      iVar1 = iVar4;
    }
    if (iVar1 != 0xffff) break;
    ppuVar2 = ppuVar2 + 1;
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      return;
    }
  }
  return;
}
