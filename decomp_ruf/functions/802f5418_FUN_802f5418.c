// ===== 802f5418 FUN_802f5418 =====

/* WARNING: Removing unreachable block (ram,0x802f5574) */

undefined4 FUN_802f5418(int *param_1,undefined4 *param_2,int param_3,int param_4,int param_5)

{
  char cVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)FUN_802f530c(param_1,param_3,param_4,param_5);
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  cVar1 = *(char *)((int)piVar3 + 9);
  if (cVar1 == '\0') {
    if (*piVar3 < 0) {
      return 0;
    }
    *param_2 = 0;
    param_2[1] = *piVar3;
  }
  else if (cVar1 == '\x01') {
    if (*piVar3 == 0) {
      return 0;
    }
    *param_2 = 1;
    param_2[1] = *piVar3;
  }
  else {
    if (cVar1 != '\x02') {
      return 0;
    }
    if (*piVar3 == 0) {
      return 0;
    }
    *param_2 = 2;
    param_2[1] = *piVar3;
  }
  iVar4 = *param_1;
  *(undefined1 *)(param_2 + 2) = *(undefined1 *)(piVar3 + 1);
  *(undefined1 *)((int)param_2 + 9) = *(undefined1 *)(piVar3 + 2);
  *(undefined1 *)((int)param_2 + 10) = *(undefined1 *)((int)piVar3 + 5);
  *(undefined1 *)((int)param_2 + 0xb) = *(undefined1 *)((int)piVar3 + 6);
  *(undefined1 *)(param_2 + 3) = *(undefined1 *)((int)piVar3 + 7);
  *(undefined1 *)((int)param_2 + 0x15) = *(undefined1 *)(piVar3 + 3);
  *(undefined1 *)((int)param_2 + 0x16) = *(undefined1 *)((int)piVar3 + 0xe);
  fVar2 = FLOAT_80577598;
  if (*(ushort *)(iVar4 + 6) < 0x101) {
    *(undefined1 *)((int)param_2 + 0x17) = 0x7f;
    param_2[6] = fVar2;
  }
  else {
    *(undefined1 *)((int)param_2 + 0x17) = *(undefined1 *)((int)piVar3 + 0xd);
    param_2[6] = piVar3[4];
  }
  if (*(char *)((int)piVar3 + 10) == '\x01') {
    param_2[4] = 1;
  }
  else {
    if (*(char *)((int)piVar3 + 10) != '\0') {
      return 0;
    }
    param_2[4] = 0;
  }
  *(undefined1 *)(param_2 + 5) = *(undefined1 *)((int)piVar3 + 0xb);
  return 1;
}
