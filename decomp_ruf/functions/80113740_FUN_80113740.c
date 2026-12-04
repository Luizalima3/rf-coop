// ===== 80113740 FUN_80113740 =====

/* WARNING: Removing unreachable block (ram,0x80113774) */

void FUN_80113740(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = 0;
  piVar4 = (int *)*param_1;
  do {
    if (((piVar4[0x10] != 0) && (*piVar4 != 4)) && (iVar1 = piVar4[0x12], iVar1 != 0)) {
      if (piVar4[0x10] == 0) {
        iVar2 = -1;
      }
      else {
        iVar2 = piVar4[1];
      }
      (**(code **)(*(int *)(iVar1 + 0x30) + 0x14))(iVar1,iVar2,piVar4 + piVar4[0x11]);
    }
    iVar3 = iVar3 + 1;
    piVar4 = piVar4 + 0x14;
  } while (iVar3 < 0x60);
  return;
}
