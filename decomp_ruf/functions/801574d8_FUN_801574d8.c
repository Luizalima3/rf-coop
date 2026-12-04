// ===== 801574d8 FUN_801574d8 =====

/* WARNING: Removing unreachable block (ram,0x80157744) */
/* WARNING: Removing unreachable block (ram,0x80157710) */
/* WARNING: Removing unreachable block (ram,0x8015779c) */

void FUN_801574d8(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_28 [2];
  undefined1 local_20;
  undefined1 local_1f;
  char local_1e [5];
  undefined1 local_19;
  
  if ((((-1 < param_3) && (param_3 < 0x46)) &&
      (local_28[0] = FUN_800c8794(-0x7fb63b00,param_3), -1 < local_28[0])) && (local_28[0] < 0xab))
  {
    iVar4 = 7;
    pcVar3 = &DAT_8033a670;
    iVar7 = 8;
    do {
      if ((*pcVar3 <= param_2) && (param_2 < (int)*pcVar3 + (int)pcVar3[1])) {
        iVar4 = iVar4 * 8;
        local_20 = *(undefined1 *)(iVar4 + -0x7fcc59c8);
        local_1f = *(undefined1 *)(iVar4 + -0x7fcc59c7);
        local_1e[0] = *(char *)(iVar4 + -0x7fcc59c6);
        local_1e[1] = *(undefined1 *)(iVar4 + -0x7fcc59c5);
        local_1e[2] = *(undefined1 *)(iVar4 + -0x7fcc59c4);
        local_1e[3] = *(undefined1 *)(iVar4 + -0x7fcc59c3);
        local_1e[4] = *(undefined1 *)(iVar4 + -0x7fcc59c2);
        local_19 = *(undefined1 *)(iVar4 + -0x7fcc59c1);
        break;
      }
      if (iVar4 < 1) {
        return;
      }
      pcVar3 = pcVar3 + -8;
      iVar4 = iVar4 + -1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    iVar6 = 1;
    iVar7 = FUN_8014961c(local_28);
    iVar5 = -1;
    iVar4 = FUN_80149634(local_28);
    if (iVar7 < iVar4) {
      iVar6 = 2;
      iVar7 = FUN_80149634(local_28);
    }
    else {
      iVar4 = FUN_80149634(local_28);
      if (-1 < iVar4) {
        iVar5 = FUN_80149634(local_28);
      }
    }
    iVar4 = FUN_8014964c(local_28);
    if (iVar7 < iVar4) {
      iVar6 = 3;
      iVar7 = FUN_8014964c(local_28);
    }
    else {
      iVar4 = FUN_8014964c(local_28);
      if (iVar5 < iVar4) {
        iVar5 = FUN_8014964c(local_28);
      }
    }
    iVar4 = FUN_80149664(local_28);
    if (iVar7 < iVar4) {
      iVar6 = 4;
      iVar7 = FUN_80149664(local_28);
    }
    else {
      iVar4 = FUN_80149664(local_28);
      if (iVar5 < iVar4) {
        iVar5 = FUN_80149664(local_28);
      }
    }
    if (iVar7 - iVar5 < 10) {
      iVar6 = 0;
    }
    bVar1 = FUN_800c8ca4(-0x7fb63b00,param_3);
    if (local_1e[iVar6] < '\x02') {
      if (('\0' < local_1e[iVar6]) && ((bVar1 & 0x20) == 0)) {
        cVar2 = FUN_800c8b58(-0x7fb63b00,param_3);
        FUN_800c8b68(-0x7fb63b00,param_3,cVar2 + '\x02');
        bVar1 = bVar1 | 0x20;
        FUN_80156818(param_3,0x14,0);
      }
    }
    else if ((bVar1 & 0x40) == 0) {
      if ((bVar1 & 0x20) == 0) {
        cVar2 = FUN_800c8b58(-0x7fb63b00,param_3);
        FUN_800c8b68(-0x7fb63b00,param_3,cVar2 + '\x03');
      }
      else {
        cVar2 = FUN_800c8b58(-0x7fb63b00,param_3);
        FUN_800c8b68(-0x7fb63b00,param_3,cVar2 + '\x01');
      }
      bVar1 = bVar1 | 0x60;
      FUN_80156818(param_3,0x15,0);
    }
    FUN_800c8cb4(-0x7fb63b00,param_3,bVar1);
  }
  return;
}
