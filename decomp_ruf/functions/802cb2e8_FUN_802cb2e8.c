// ===== 802cb2e8 FUN_802cb2e8 =====

void FUN_802cb2e8(undefined4 param_1,undefined4 param_2,int param_3,char *param_4,
                 undefined4 *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
  char local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  undefined1 local_34;
  int aiStack_30 [12];
  
  uVar6 = FUN_80255a08();
  iVar1 = (int)((ulonglong)uVar6 >> 0x20);
  uVar5 = 0xffffffff;
  uVar2 = FUN_80275d08(iVar1,(char *)uVar6);
  if ((uVar2 != 0xffffffff) && (iVar3 = FUN_80276158(iVar1,(char *)uVar6), iVar3 != 0)) {
    if (param_3 == 0) {
      uVar5 = FUN_802cb20c(iVar1,param_4);
    }
    else {
      local_38 = (char)((uint)param_3 >> 0x18);
      local_37 = (undefined1)((uint)param_3 >> 0x10);
      local_36 = (undefined1)((uint)param_3 >> 8);
      local_35 = (undefined1)param_3;
      local_34 = 0;
      uVar2 = FUN_80275d08(iVar1,&local_38);
      if ((uVar2 != 0xffffffff) && (iVar3 = FUN_80276158(iVar1,&local_38), iVar3 != 0)) {
        uVar5 = FUN_80275d08(iVar1,param_4);
        FUN_80276158(iVar1,&DAT_80399af4);
      }
    }
    FUN_80276158(iVar1,&DAT_80399af4);
  }
  if (uVar5 != 0xffffffff) {
    FUN_80275cb8(iVar1,uVar5,aiStack_30);
    FUN_80276134(aiStack_30);
    if (param_5 != (undefined4 *)0x0) {
      uVar4 = FUN_80276148((int)aiStack_30);
      *param_5 = uVar4;
    }
    FUN_80276150();
  }
  FUN_80255a54();
  return;
}
