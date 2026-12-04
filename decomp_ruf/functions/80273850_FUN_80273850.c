// ===== 80273850 FUN_80273850 =====

undefined4
FUN_80273850(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            ,uint param_10,undefined4 param_11)

{
  undefined4 uVar1;
  char *pcVar2;
  char *pcVar3;
  undefined8 uVar4;
  
  if (param_10 < 0x4000) {
    uVar1 = 0xffffff80;
  }
  else {
    pcVar3 = s__shared2_sys_SYSCONF_8033dde8;
    uVar1 = 1;
    pcVar2 = s__title_00000001_00000002_data_se_8033de00;
    DAT_80571ab0 = 1;
    DAT_805038e0 = 0;
    DAT_805038da = 0;
    DAT_805038fc = 0;
    DAT_80503900 = 0;
    DAT_805038e4 = s__shared2_sys_SYSCONF_8033dde8;
    DAT_805038e8 = s__title_00000001_00000002_data_se_8033de00;
    DAT_805038f0 = 0x80003800;
    DAT_805038f4 = 0x4000;
    DAT_805038f8 = 0x100;
    DAT_805038dc = param_11;
    DAT_805038ec = param_9;
    FUN_8000443c(param_9,0,0x4000);
    FUN_80004338(param_9,0x80570d78,4);
    uVar4 = FUN_80004338(param_9 + 0x3ffc,0x80570d80,4);
    *(undefined2 *)(param_9 + 6) = 8;
    DAT_805038d9 = 0;
    DAT_80571ac0 = 0;
    DAT_80571ab8 = 0;
    DAT_80571ab4 = 0;
    uVar1 = FUN_80271bf4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (&DAT_805038e4)[DAT_805038da],&DAT_80503788,1,FUN_80273964,-0x7fafc7ec,
                         pcVar2,pcVar3,uVar1);
  }
  return uVar1;
}
