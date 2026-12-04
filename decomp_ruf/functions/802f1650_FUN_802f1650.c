// ===== 802f1650 FUN_802f1650 =====

void FUN_802f1650(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined8 uVar7;
  int local_38 [14];
  
  uVar7 = FUN_802559fc();
  piVar3 = (int *)((ulonglong)uVar7 >> 0x20);
  iVar2 = (int)uVar7;
  iVar1 = FUN_802302b4();
  if (DAT_80571d70 == '\0') {
    FUN_802f03ac(&DAT_80548270);
    FUN_802551b8(&DAT_80548270,FUN_802f0930,(undefined4 *)&DAT_80548260);
    DAT_80571d70 = '\x01';
  }
  if (DAT_80548270 == 2) {
    iVar6 = 4;
    local_38[0] = *piVar3;
    local_38[1] = piVar3[1];
    local_38[2] = piVar3[2];
    local_38[3] = piVar3[3];
  }
  else {
    iVar6 = 3;
    local_38[0] = *piVar3;
    local_38[1] = piVar3[1];
    local_38[2] = piVar3[2];
  }
  if (DAT_80571d70 == '\0') {
    FUN_802f03ac(&DAT_80548270);
    FUN_802551b8(&DAT_80548270,FUN_802f0930,(undefined4 *)&DAT_80548260);
    DAT_80571d70 = '\x01';
  }
  if ((&DAT_80548360)[iVar2] == '\0') {
    if (DAT_80571d70 == '\0') {
      FUN_802f03ac(&DAT_80548270);
      FUN_802551b8(&DAT_80548270,FUN_802f0930,(undefined4 *)&DAT_80548260);
      DAT_80571d70 = '\x01';
    }
    iVar4 = iVar2 * 0xc;
    if (*(int *)(&DAT_80548324 + iVar4) == 0) {
      piVar3 = local_38;
      iVar4 = 0;
      while( true ) {
        if (iVar6 <= iVar4) break;
        FUN_8000443c(*piVar3,0,0x180);
        piVar3 = piVar3 + 1;
        iVar4 = iVar4 + 1;
      }
      if (DAT_80571d70 == '\0') {
        FUN_802f03ac(&DAT_80548270);
        FUN_802551b8(&DAT_80548270,FUN_802f0930,(undefined4 *)&DAT_80548260);
        DAT_80571d70 = '\x01';
      }
      iVar6 = FUN_802302b4();
      *(int *)(&DAT_80548364 + iVar2 * 4) = iVar6 - iVar1;
    }
    else {
      if (DAT_80571d70 == '\0') {
        FUN_802f03ac(&DAT_80548270);
        FUN_802551b8(&DAT_80548270,FUN_802f0930,(undefined4 *)&DAT_80548260);
        DAT_80571d70 = '\x01';
      }
      puVar5 = *(undefined4 **)(&DAT_80548328 + iVar4);
      while( true ) {
        if (DAT_80571d70 == '\0') {
          FUN_802f03ac(&DAT_80548270);
          FUN_802551b8(&DAT_80548270,FUN_802f0930,(undefined4 *)&DAT_80548260);
          DAT_80571d70 = '\x01';
        }
        if (puVar5 == (undefined4 *)(&DAT_80548328 + iVar4)) break;
        if (DAT_80571d70 == '\0') {
          FUN_802f03ac(&DAT_80548270);
          FUN_802551b8(&DAT_80548270,FUN_802f0930,(undefined4 *)&DAT_80548260);
          DAT_80571d70 = '\x01';
        }
        (**(code **)(puVar5[-1] + 0x14))
                  ((double)FLOAT_8057754c,puVar5 + -1,iVar6,local_38,0x180,0,DAT_80548270);
        puVar5 = (undefined4 *)*puVar5;
      }
      if (DAT_80571d70 == '\0') {
        FUN_802f03ac(&DAT_80548270);
        FUN_802551b8(&DAT_80548270,FUN_802f0930,(undefined4 *)&DAT_80548260);
        DAT_80571d70 = '\x01';
      }
      iVar6 = FUN_802302b4();
      *(int *)(&DAT_80548364 + iVar2 * 4) = iVar6 - iVar1;
    }
  }
  else {
    if (DAT_80571d70 == '\0') {
      FUN_802f03ac(&DAT_80548270);
      FUN_802551b8(&DAT_80548270,FUN_802f0930,(undefined4 *)&DAT_80548260);
      DAT_80571d70 = '\x01';
    }
    piVar3 = local_38;
    iVar4 = 0;
    (&DAT_80548360)[iVar2] = (&DAT_80548360)[iVar2] + -1;
    while( true ) {
      if (iVar6 <= iVar4) break;
      FUN_8000443c(*piVar3,0,0x180);
      piVar3 = piVar3 + 1;
      iVar4 = iVar4 + 1;
    }
    if (DAT_80571d70 == '\0') {
      FUN_802f03ac(&DAT_80548270);
      FUN_802551b8(&DAT_80548270,FUN_802f0930,(undefined4 *)&DAT_80548260);
      DAT_80571d70 = '\x01';
    }
    iVar6 = FUN_802302b4();
    *(int *)(&DAT_80548364 + iVar2 * 4) = iVar6 - iVar1;
  }
  FUN_80255a48();
  return;
}
