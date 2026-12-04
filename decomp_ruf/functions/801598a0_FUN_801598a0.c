// ===== 801598a0 FUN_801598a0 =====

undefined4 *
FUN_801598a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 *param_9)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 *puVar4;
  undefined8 uVar5;
  
  FUN_800efd28(param_9);
  *param_9 = &DAT_80368f78;
  uVar5 = FUN_80255624((int)(param_9 + 3),FUN_8015a738,FUN_801599a0,0x24,4);
  puVar4 = param_9 + 0x27;
  do {
    FUN_8015b9fc(puVar4);
    puVar4 = puVar4 + 0x5f;
  } while (puVar4 < param_9 + 0x1a3);
  FUN_800a5f50(param_9 + 0x1a3);
  puVar4 = param_9 + 0x1ab;
  do {
    FUN_80159028(puVar4);
    puVar4 = puVar4 + 0xf;
  } while (puVar4 < param_9 + 0x1e7);
  piVar1 = (int *)FUN_80097e5c();
  uVar5 = FUN_800a6034(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x1a3
                       ,piVar1,0x399);
  uVar2 = thunk_FUN_800a63d4((int)(param_9 + 0x1a3));
  uVar3 = FUN_800510bc(uVar2,(undefined4 *)0x0);
  param_9[0x1e8] = uVar3;
  piVar1 = (int *)FUN_80097e5c();
  FUN_8011de94(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0x39a,
               (uint *)&DAT_8033a68a,(uint *)s_face_brlyt_8033a68f,0x32000,
               s_talk_name_L_brlan_8033a678,in_r9,in_r10);
  FUN_80159b14((int)param_9);
  return param_9;
}
