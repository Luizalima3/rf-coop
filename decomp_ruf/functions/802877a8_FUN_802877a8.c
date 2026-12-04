// ===== 802877a8 FUN_802877a8 =====

void FUN_802877a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined1 *puVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 in_r10;
  int iVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  byte local_14;
  byte local_13;
  byte local_12;
  byte local_11;
  
  uVar6 = (uint)DAT_80577330;
  uVar5 = (uint)DAT_80577331;
  uVar4 = (uint)DAT_80577332;
  uVar3 = (uint)DAT_80577333;
  local_14 = DAT_80577330;
  local_13 = DAT_80577331;
  local_12 = DAT_80577332;
  local_11 = DAT_80577333;
  local_18 = DAT_80577334;
  local_17 = DAT_80577335;
  local_16 = DAT_80577336;
  FUN_80289ba4();
  uVar9 = FUN_8028fe68((int)&local_14);
  FUN_80296614(&local_18);
  FUN_80296834(-0x7fd7738c);
  FUN_802966b4(FUN_80288f68);
  puVar1 = &DAT_8050f80a;
  pcVar2 = FUN_802892a4;
  FUN_80298b30(3,&DAT_8050f80a,-0x7fd76d5c);
  FUN_80296904(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x8000,puVar1,pcVar2,
               uVar3,uVar4,uVar5,uVar6,in_r10);
  FUN_80293bc8(5);
  uVar9 = FUN_80293f94(0xc80);
  puVar8 = &DAT_8050f100;
  iVar7 = 0;
  do {
    if (*(char *)((int)puVar8 + 0x13d) == '\x01') {
      uVar9 = FUN_80287938(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    iVar7 = iVar7 + 1;
    puVar8 = puVar8 + 0x18;
  } while (iVar7 < 10);
  puVar8 = &DAT_8050f100;
  iVar7 = 0;
  do {
    if (*(char *)((int)puVar8 + 0x4fd) == '\x01') {
      uVar9 = FUN_80287938(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    iVar7 = iVar7 + 1;
    puVar8 = puVar8 + 0x18;
  } while (iVar7 < 6);
  FUN_8022c2b0();
  DAT_8050f808 = 3;
  DAT_80571b30 = 1;
  FUN_8022c2d8();
  FUN_8022c2b0();
  DAT_8050f7eb = 0;
  DAT_8050f7ea = 1;
  FUN_8022c2d8();
  FUN_8028fecc(0,1);
  return;
}
