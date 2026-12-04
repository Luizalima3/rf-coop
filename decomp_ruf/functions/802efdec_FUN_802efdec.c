// ===== 802efdec FUN_802efdec =====

void FUN_802efdec(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4,
                 undefined1 *param_5,int param_6)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_46;
  undefined1 local_45;
  undefined1 local_44;
  undefined1 local_43;
  undefined1 local_42;
  undefined1 local_41;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  uVar4 = FUN_802559fc();
  local_40 = 0xffffffff;
  local_3c = 0xffffffff;
  local_38 = 0xffffffff;
  local_34 = 0xffffffff;
  if (param_5 != (undefined1 *)0x0) {
    puVar1 = &local_40;
    iVar3 = 0;
    puVar2 = param_5;
    do {
      local_48 = *puVar2;
      local_47 = puVar2[1];
      local_46 = puVar2[2];
      local_45 = puVar2[3];
      FUN_802ef754(&local_44,&local_48,param_6);
      iVar3 = iVar3 + 1;
      *(undefined1 *)puVar1 = local_44;
      puVar2 = puVar2 + 4;
      *(undefined1 *)((int)puVar1 + 1) = local_43;
      *(undefined1 *)((int)puVar1 + 2) = local_42;
      *(undefined1 *)((int)puVar1 + 3) = local_41;
      puVar1 = puVar1 + 1;
    } while (iVar3 < 4);
  }
  FUN_802ef88c((int)((ulonglong)uVar4 >> 0x20),(int)uVar4,param_3,param_4,
               (undefined4 *)((uint)&local_40 & (int)(-(int)param_5 | (uint)param_5) >> 0x1f));
  FUN_80255a48();
  return;
}
