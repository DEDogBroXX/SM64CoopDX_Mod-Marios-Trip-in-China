const BehaviorScript bhvMenuButtonManager[] = {
    BEGIN(OBJ_LIST_LEVEL),
    OR_INT(oFlags, 0x0821),
    CALL_NATIVE(bhv_menu_button_manager_init),
    BEGIN_LOOP(),
        SET_INT(oIntangibleTimer, 0),
        CALL_NATIVE(bhv_menu_button_manager_loop),
    END_LOOP(),
};

const BehaviorScript bhvYellowBackgroundInMenu[] = {
    BEGIN(OBJ_LIST_LEVEL),
    OR_INT(oFlags, 0x0001),
    CALL_NATIVE(NULL),
    BEGIN_LOOP(),
        SET_INT(oIntangibleTimer, 0),
        CALL_NATIVE(NULL),
    END_LOOP(),
};

const BehaviorScript bhvActSelector[] = {
    BEGIN(OBJ_LIST_DEFAULT),
    OR_INT(oFlags, 0x0001),
    CALL_NATIVE(bhv_act_selector_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_act_selector_loop),
    END_LOOP(),
};

const BehaviorScript bhvAirborneDeathWarp[] = {
    BREAK(),
};

const BehaviorScript bhvFirePiranhaPlant[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x2049),
    DROP_TO_FLOOR(),
    LOAD_ANIMATIONS(oAnimations, 0x0601C31C),
    ANIMATE(0),
    SET_HOME(),
    HIDE(),
    CALL_NATIVE(NULL),
    BEGIN_LOOP(),
        CALL_NATIVE(NULL),
    END_LOOP(),
};

const BehaviorScript bhvPiranhaPlantBubble[] = {
    BEGIN(OBJ_LIST_UNIMPORTANT),
    OR_INT(oFlags, 0x0001),
    BILLBOARD(),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_piranha_plant_bubble_loop),
    END_LOOP(),
};

const BehaviorScript bhvPiranhaPlant[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x2049),
    LOAD_ANIMATIONS(oAnimations, 0x0601C31C),
    ANIMATE(0),
    SET_INTERACT_TYPE(0x00000008),
    SET_HITBOX(100, 200),
    SET_HURTBOX(50, 200),
    SET_INT(oIntangibleTimer, 0),
    SET_INT(oDamageOrCoinValue, 3),
    SET_INT(oNumLootCoins, 5),
    SPAWN_CHILD(0xA8, bhvPiranhaPlantBubble),
    SET_FLOAT(oDrawingDistance, 2000),
    SET_HOME(),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_piranha_plant_loop),
    END_LOOP(),
};

const BehaviorScript bhvExclamationBox[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0009),
    LOAD_COLLISION_DATA(collision_bhv_0x08025F78),
    OR_INT(oFlags, 0x0001),
    SET_FLOAT(oCollisionDistance, 300),
    SET_HOME(),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_exclamation_box_loop),
    END_LOOP(),
};

const BehaviorScript bhvBlueCoinSwitch[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0001),
    LOAD_COLLISION_DATA(collision_bhv_0x07050F10),
    BEGIN_LOOP(),
        CALL_NATIVE(NULL),
    END_LOOP(),
};

const BehaviorScript bhv_unknown_13005B40[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0041),
    SET_HOME(),
    CALL_NATIVE(bhv_sliding_plat_2_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_sliding_plat_2_loop),
        LOAD_COLLISION_DATA(collision_bhv_0x07052420),
        CALL_NATIVE(load_object_collision_model),
    END_LOOP(),
};

const BehaviorScript bhvDonutPlatform[] = {
    BEGIN(OBJ_LIST_SURFACE),
    LOAD_COLLISION_DATA(collision_bhv_0x07053810),
    OR_INT(oFlags, 0x0041),
    SET_HOME(),
    BEGIN_LOOP(),
        CALL_NATIVE(NULL),
    END_LOOP(),
};

const BehaviorScript bhvTTCPendulum[] = {
    BEGIN(OBJ_LIST_SURFACE),
    LOAD_COLLISION_DATA(collision_bhv_0x0700DC40),
    OR_INT(oFlags, 0x2041),
    SET_FLOAT(oCollisionDistance, 1500),
    CALL_NATIVE(bhv_ttc_pendulum_init),
    SET_FLOAT(oYoshiBlinkTimer, 1),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_ttc_pendulum_update),
        CALL_NATIVE(load_object_collision_model),
    END_LOOP(),
};

const BehaviorScript bhvHiddenStar[] = {
    BEGIN(OBJ_LIST_LEVEL),
    OR_INT(oFlags, 0x4001),
    CALL_NATIVE(bhv_hidden_star_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_hidden_star_loop),
    END_LOOP(),
};

const BehaviorScript bhvHiddenStarTrigger[] = {
    BEGIN(OBJ_LIST_LEVEL),
    OR_INT(oFlags, 0x0001),
    SET_HITBOX(100, 100),
    SET_INT(oIntangibleTimer, 0),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_hidden_star_trigger_loop),
    END_LOOP(),
};

const BehaviorScript bhvLllRotatingBlockWithFireBars[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0049),
    LOAD_COLLISION_DATA(collision_bhv_0x07030160),
    SET_FLOAT(oCollisionDistance, 4000),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_lll_rotating_block_fire_bars_loop),
    END_LOOP(),
};

const BehaviorScript bhvHiddenRedCoinStar[] = {
    BEGIN(OBJ_LIST_LEVEL),
    OR_INT(oFlags, 0x4001),
    CALL_NATIVE(bhv_hidden_red_coin_star_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_hidden_red_coin_star_loop),
    END_LOOP(),
};

const BehaviorScript bhvRedCoin[] = {
    BEGIN(OBJ_LIST_LEVEL),
    OR_INT(oFlags, 0x0001),
    BILLBOARD(),
    SET_INT(oIntangibleTimer, 0),
    SET_INT(oAnimState, -1),
    CALL_NATIVE(bhv_init_room),
    CALL_NATIVE(bhv_red_coin_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_red_coin_loop),
        ADD_INT(oAnimState, 1),
    END_LOOP(),
};

const BehaviorScript bhvMessagePanel[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0001),
    LOAD_COLLISION_DATA(collision_bhv_0x0302DD80),
    SET_INTERACT_TYPE(0x00800000),
    SET_INT(oInteractionSubtype, 4096),
    DROP_TO_FLOOR(),
    SET_HITBOX(150, 80),
    SET_INT(oYoshiBlinkTimer, 0),
    BEGIN_LOOP(),
        SET_INT(oIntangibleTimer, 0),
        CALL_NATIVE(load_object_collision_model),
        SET_INT(oInteractStatus, 0),
    END_LOOP(),
};

const BehaviorScript bhvWarp[] = {
    BEGIN(OBJ_LIST_LEVEL),
    OR_INT(oFlags, 0x0009),
    SET_INT(oInteractType, 8192),
    SET_INT(oIntangibleTimer, 0),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_warp_loop),
    END_LOOP(),
};

const BehaviorScript bhv_unknown_13001488[] = {
    OR_INT(oFlags, 0x0001),
    LOAD_COLLISION_DATA(collision_bhv_0x0800C7A8),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_purple_switch_loop),
        CALL_NATIVE(load_object_collision_model),
    END_LOOP(),
};

const BehaviorScript bhv_unknown_130014AC[] = {
    BEGIN(OBJ_LIST_SURFACE),
    SET_INT(oBhvParams2ndByte, 2),
    GOTO(bhv_unknown_13001488),
};

const BehaviorScript bhvHiddenObject[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0001),
    LOAD_COLLISION_DATA(collision_bhv_0x08012D70),
    SET_FLOAT(oCollisionDistance, 300),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_hidden_object_loop),
    END_LOOP(),
};

const BehaviorScript bhvWarpPipe[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0009),
    SET_INT(oInteractType, 8192),
    LOAD_COLLISION_DATA(collision_bhv_0x03009AC8),
    SET_FLOAT(oDrawingDistance, 16000),
    SET_INT(oIntangibleTimer, 0),
    SET_HITBOX(70, 50),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_warp_loop),
        CALL_NATIVE(load_object_collision_model),
    END_LOOP(),
};

const BehaviorScript bhvStarDoor[] = {
    BEGIN(OBJ_LIST_SURFACE),
    SET_INT(oInteractType, 4),
    LOAD_COLLISION_DATA(collision_bhv_0x07078E14),
    SET_INT(oInteractionSubtype, 32),
    OR_INT(oFlags, 0x00C1),
    SET_HITBOX(80, 100),
    SET_HOME(),
    SET_FLOAT(oDrawingDistance, 20000),
    CALL_NATIVE(bhv_door_init),
    SET_INT(oIntangibleTimer, 0),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_star_door_loop),
        CALL_NATIVE(bhv_star_door_loop_2),
        CALL_NATIVE(load_object_collision_model),
    END_LOOP(),
};

const BehaviorScript RM_Scroll_Texture[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x0001),
    BEGIN_LOOP(),
        CALL_NATIVE(NULL),
    END_LOOP(),
};

const BehaviorScript bhvFlipswitch_Panel_StarSpawn_MOP[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    BEGIN_LOOP(),
        CALL_NATIVE(NULL),
    END_LOOP(),
};

const BehaviorScript bhvFlipswitch_Panel_MOP[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0001),
    LOAD_COLLISION_DATA(collision_bhv_0x005FAF78),
    SET_FLOAT(oCollisionDistance, 1024),
    BEGIN_LOOP(),
        CALL_NATIVE(NULL),
    END_LOOP(),
};

const BehaviorScript bhv_unknown_13001B70[] = {
    BEGIN(OBJ_LIST_SPAWNER),
    OR_INT(oFlags, 0x0001),
    CALL_NATIVE(bhv_checkerboard_elevator_group_init),
    DELAY(1),
    DEACTIVATE(),
};

const BehaviorScript bhv_unknown_13005DC8[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x0048),
    SET_HITBOX(192, 304),
    SET_INT(oInteractType, 128),
    LOAD_ANIMATIONS(oAnimations, 0x0801DA4C),
    ANIMATE(0),
    SET_INT(oInteractStatus, 0),
    SET_INT(oIntangibleTimer, 0),
    BEGIN_LOOP(),
        CALL_NATIVE(NULL),
    END_LOOP(),
};

const BehaviorScript bhv_unknown_13005E00[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0001),
    LOAD_COLLISION_DATA(collision_bhv_0x070543D0),
    SET_FLOAT(oDrawingDistance, 32767),
    BEGIN_LOOP(),
        CALL_NATIVE(NULL),
    END_LOOP(),
};

const BehaviorScript bhvBlueCoinSwitch[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0001),
    LOAD_COLLISION_DATA(collision_bhv_0x08000E98),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_blue_coin_switch_loop),
    END_LOOP(),
};

const BehaviorScript bhvBobomb[] = {
    BEGIN(OBJ_LIST_DESTRUCTIVE),
    OR_INT(oFlags, 0x6449),
    LOAD_ANIMATIONS(oAnimations, 0x0802396C),
    DROP_TO_FLOOR(),
    ANIMATE(0),
    SET_INT(oIntangibleTimer, 0),
    SET_HOME(),
    CALL_NATIVE(bhv_bobomb_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_bobomb_loop),
    END_LOOP(),
};

const BehaviorScript bhvHiddenBlueCoin[] = {
    BEGIN(OBJ_LIST_LEVEL),
    SET_INT(oInteractType, 16),
    OR_INT(oFlags, 0x00C1),
    BILLBOARD(),
    SET_HITBOX(100, 64),
    SET_INT(oDamageOrCoinValue, 5),
    SET_INT(oIntangibleTimer, 0),
    SET_INT(oAnimState, -1),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_hidden_blue_coin_loop),
        ADD_INT(oAnimState, 1),
    END_LOOP(),
};

const BehaviorScript bhvTree[] = {
    BEGIN(OBJ_LIST_POLELIKE),
    BILLBOARD(),
    OR_INT(oFlags, 0x0001),
    SET_INT(oInteractType, 64),
    SET_HITBOX(80, 500),
    SET_INT(oIntangibleTimer, 0),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_pole_base_loop),
    END_LOOP(),
};

const BehaviorScript bhvCoinFormation[] = {
    BEGIN(OBJ_LIST_SPAWNER),
    OR_INT(oFlags, 0x0041),
    CALL_NATIVE(bhv_coin_formation_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_coin_formation_loop),
    END_LOOP(),
};

const BehaviorScript bhvBigChillBully[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x0009),
    LOAD_ANIMATIONS(oAnimations, 0x06003994),
    DROP_TO_FLOOR(),
    SET_HOME(),
    SET_INT(oYoshiBlinkTimer, 16),
    CALL_NATIVE(bhv_big_bully_init),
    BEGIN_LOOP(),
        SET_INT(oIntangibleTimer, 0),
        CALL_NATIVE(bhv_bully_loop),
    END_LOOP(),
};

const BehaviorScript bhvSmallChillBully[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x0009),
    LOAD_ANIMATIONS(oAnimations, 0x06003994),
    DROP_TO_FLOOR(),
    SET_HOME(),
    SET_INT(oYoshiBlinkTimer, 16),
    CALL_NATIVE(bhv_small_bully_init),
    BEGIN_LOOP(),
        SET_INT(oIntangibleTimer, 0),
        CALL_NATIVE(bhv_bully_loop),
    END_LOOP(),
};

const BehaviorScript bhvTuxiesMother[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x2049),
    LOAD_ANIMATIONS(oAnimations, 0x05008B74),
    ANIMATE(3),
    SET_OBJ_PHYSICS(30, -400, -50, 0, 0, 0, 0, 0),
    SET_HOME(),
    SET_INTERACT_TYPE(0x00800000),
    SET_HITBOX(200, 300),
    SET_INT(oIntangibleTimer, 0),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_tuxies_mother_loop),
    END_LOOP(),
};

const BehaviorScript bhvSmallPenguin[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x2449),
    DROP_TO_FLOOR(),
    LOAD_ANIMATIONS(oAnimations, 0x05008B74),
    ANIMATE(0),
    SET_OBJ_PHYSICS(30, -400, -50, 0, 0, 200, 0, 0),
    SET_INT(oInteractType, 2),
    SET_INT(oInteractionSubtype, 16),
    SET_INT(oIntangibleTimer, 0),
    SET_HITBOX(40, 40),
    SET_HOME(),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_small_penguin_loop),
    END_LOOP(),
};

const BehaviorScript bhvLllRotatingBlockWithFireBars[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0049),
    LOAD_COLLISION_DATA(collision_bhv_0x07023710),
    SET_FLOAT(oCollisionDistance, 4000),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_lll_rotating_block_fire_bars_loop),
    END_LOOP(),
};

const BehaviorScript bhvSquarishPathMoving[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0001),
    LOAD_COLLISION_DATA(collision_bhv_0x07004A90),
    SET_HOME(),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_squarish_path_moving_loop),
    END_LOOP(),
};

const BehaviorScript bhvMrBlizzard[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x2049),
    DROP_TO_FLOOR(),
    LOAD_ANIMATIONS(oAnimations, 0x0500D118),
    ANIMATE(0),
    SET_HOME(),
    SET_OBJ_PHYSICS(30, -400, 0, 1000, 1000, 200, 0, 0),
    CALL_NATIVE(bhv_mr_blizzard_init),
    SET_FLOAT(oYoshiBlinkTimer, 1),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_mr_blizzard_update),
    END_LOOP(),
};

const BehaviorScript bhvRecoveryHeart[] = {
    BEGIN(OBJ_LIST_LEVEL),
    OR_INT(oFlags, 0x2041),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_recovery_heart_loop),
    END_LOOP(),
};

const BehaviorScript bhvPlatformOnTrack[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x2041),
    SET_OBJ_PHYSICS(50, -100, -50, 100, 1000, 200, 0, 0),
    CALL_NATIVE(bhv_init_room),
    CALL_NATIVE(bhv_platform_on_track_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_platform_on_track_update),
        CALL_NATIVE(load_object_collision_model),
    END_LOOP(),
};

const BehaviorScript bhv_unknown_130014E0[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0001),
    LOAD_COLLISION_DATA(collision_bhv_0x08012D70),
    SET_FLOAT(oCollisionDistance, 500),
    CALL_NATIVE(bhv_init_room),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_breakable_box_loop),
        CALL_NATIVE(load_object_collision_model),
    END_LOOP(),
};

const BehaviorScript bhvFlamethrower[] = {
    BEGIN(OBJ_LIST_DEFAULT),
    OR_INT(oFlags, 0x0049),
    SET_HOME(),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_flamethrower_loop),
    END_LOOP(),
};

const BehaviorScript bhvSnufit[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x2049),
    SET_HOME(),
    SET_OBJ_PHYSICS(30, 0, -50, 0, 0, 0, 0, 0),
    CALL_NATIVE(bhv_init_room),
    BEGIN_LOOP(),
        SET_INT(oYoshiBlinkTimer, 0),
        CALL_NATIVE(bhv_snufit_loop),
    END_LOOP(),
};

const BehaviorScript bhvThwomp2[] = {
    BEGIN(OBJ_LIST_SURFACE),
    LOAD_COLLISION_DATA(collision_bhv_0x070253E0),
    OR_INT(oFlags, 0x0049),
    DROP_TO_FLOOR(),
    ADD_FLOAT(oPosY, 1),
    SCALE(oUkikiCageNextAction, 140),
    SET_HOME(),
    SET_FLOAT(oDrawingDistance, 4000),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_grindel_thwomp_loop),
        CALL_NATIVE(load_object_collision_model),
    END_LOOP(),
};

const BehaviorScript bhvFireSpitter[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x2041),
    BILLBOARD(),
    SCALE(oUkikiCageNextAction, 40),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_fire_spitter_update),
    END_LOOP(),
};

const BehaviorScript bhvRacingPenguin[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x20C9),
    LOAD_ANIMATIONS(oAnimations, 0x05008B74),
    ANIMATE(3),
    SET_OBJ_PHYSICS(300, -800, -5, 0, 0, 0, 0, 0),
    SCALE(oUkikiCageNextAction, 400),
    CALL_NATIVE(bhv_racing_penguin_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_racing_penguin_update),
    END_LOOP(),
};

const BehaviorScript bhvPenguinRaceShortcutCheck[] = {
    BEGIN(OBJ_LIST_DEFAULT),
    OR_INT(oFlags, 0x0041),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_penguin_race_shortcut_check_update),
    END_LOOP(),
};

const BehaviorScript bhvPlaysMusicTrackWhenTouched[] = {
    BEGIN(OBJ_LIST_DEFAULT),
    OR_INT(oFlags, 0x0041),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_play_music_track_when_touched_loop),
    END_LOOP(),
};

const BehaviorScript bhvPenguinRaceFinishLine[] = {
    BEGIN(OBJ_LIST_DEFAULT),
    OR_INT(oFlags, 0x00C1),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_penguin_race_finish_line_update),
    END_LOOP(),
};

const BehaviorScript bhvPoleGrabbing[] = {
    BEGIN(OBJ_LIST_POLELIKE),
    OR_INT(oFlags, 0x0001),
    SET_INT(oInteractType, 64),
    SET_HITBOX(80, 1500),
    CALL_NATIVE(bhv_pole_init),
    SET_INT(oIntangibleTimer, 0),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_pole_base_loop),
    END_LOOP(),
};

const BehaviorScript bhvWaterfallSoundLoop[] = {
    BEGIN(OBJ_LIST_DEFAULT),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_waterfall_sound_loop),
    END_LOOP(),
};

const BehaviorScript bhvCastleFloorTrap[] = {
    BEGIN(OBJ_LIST_DEFAULT),
    DISABLE_RENDERING(),
    CALL_NATIVE(bhv_castle_floor_trap_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_castle_floor_trap_loop),
    END_LOOP(),
};

const BehaviorScript bhvFishGroup[] = {
    BEGIN(OBJ_LIST_DEFAULT),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_fish_group_loop),
    END_LOOP(),
};

const BehaviorScript bhvTankFishGroup[] = {
    BEGIN(OBJ_LIST_DEFAULT),
    OR_INT(oFlags, 0x0001),
    SET_HOME(),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_tank_fish_group_loop),
    END_LOOP(),
};

const BehaviorScript bhvBooInCastle[] = {
    BEGIN(OBJ_LIST_DEFAULT),
    OR_INT(oFlags, 0x2049),
    SET_HOME(),
    SET_FLOAT(oGraphYOffset, 60),
    SET_OBJ_PHYSICS(30, 0, -50, 1000, 1000, 200, 0, 0),
    CALL_NATIVE(bhv_init_room),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_boo_in_castle_loop),
    END_LOOP(),
};

const BehaviorScript bhvToadMessage[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x4049),
    LOAD_ANIMATIONS(oAnimations, 0x0600FC48),
    ANIMATE(6),
    SET_INTERACT_TYPE(0x00800000),
    SET_HITBOX(80, 100),
    SET_INT(oIntangibleTimer, 0),
    CALL_NATIVE(bhv_init_room),
    CALL_NATIVE(bhv_toad_message_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_toad_message_loop),
    END_LOOP(),
};

const BehaviorScript bhv_unknown_13000B14[] = {
    OR_INT(oFlags, 0x00C9),
    LOAD_ANIMATIONS(oAnimations, 0x030156C0),
    ANIMATE(0),
    LOAD_COLLISION_DATA(collision_bhv_0x0301CE78),
    SET_HITBOX(80, 100),
    SET_INT(oIntangibleTimer, 0),
    SET_FLOAT(oCollisionDistance, 1000),
    SET_HOME(),
    CALL_NATIVE(bhv_door_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_door_loop),
    END_LOOP(),
};

const BehaviorScript bhv_unknown_13000AFC[] = {
    BEGIN(OBJ_LIST_SURFACE),
    SET_INT(oInteractType, 2048),
    GOTO(bhv_unknown_13000B14),
};

const BehaviorScript bhvAirborneDeathWarp[] = {
    BREAK(),
};

const BehaviorScript bhvAirborneDeathWarp[] = {
    BREAK(),
};

const BehaviorScript bhvAirborneDeathWarp[] = {
    BREAK(),
};

const BehaviorScript bhvAirborneDeathWarp[] = {
    BREAK(),
};

const BehaviorScript bhvAirborneDeathWarp[] = {
    BREAK(),
};

const BehaviorScript bhvAirborneDeathWarp[] = {
    BREAK(),
};

const BehaviorScript bhvAirborneDeathWarp[] = {
    BREAK(),
};

const BehaviorScript bhvAirborneDeathWarp[] = {
    BREAK(),
};

const BehaviorScript bhvAirborneDeathWarp[] = {
    BREAK(),
};

const BehaviorScript bhvAirborneDeathWarp[] = {
    BREAK(),
};

const BehaviorScript bhv_unknown_13001C94[] = {
    OR_INT(oFlags, 0x0001),
    CALL_NATIVE(bhv_init_room),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_rotating_clock_arm_loop),
    END_LOOP(),
};

const BehaviorScript bhv_unknown_13001C7C[] = {
    BEGIN(OBJ_LIST_DEFAULT),
    SET_INT(oAngleVelRoll, -384),
    GOTO(bhv_unknown_13001C94),
};

const BehaviorScript bhvClockHourHand[] = {
    BEGIN(OBJ_LIST_DEFAULT),
    SET_INT(oAngleVelRoll, -32),
    OR_INT(oFlags, 0x0001),
    CALL_NATIVE(bhv_init_room),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_rotating_clock_arm_loop),
    END_LOOP(),
};

const BehaviorScript bhvDecorativePendulum[] = {
    BEGIN(OBJ_LIST_DEFAULT),
    OR_INT(oFlags, 0x0001),
    CALL_NATIVE(bhv_decorative_pendulum_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_decorative_pendulum_loop),
    END_LOOP(),
};

const BehaviorScript bhvCameraLakitu[] = {
    BEGIN(OBJ_LIST_DEFAULT),
    OR_INT(oFlags, 0x2041),
    LOAD_ANIMATIONS(oAnimations, 0x060058F8),
    ANIMATE(0),
    CALL_NATIVE(bhv_init_room),
    CALL_NATIVE(bhv_camera_lakitu_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_camera_lakitu_update),
    END_LOOP(),
};

const BehaviorScript bhvWaterLevelPillar[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0001),
    LOAD_COLLISION_DATA(collision_bhv_0x0703D8E0),
    CALL_NATIVE(bhv_water_level_pillar_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_water_level_pillar_loop),
        CALL_NATIVE(load_object_collision_model),
    END_LOOP(),
};

const BehaviorScript bhvDddWarp[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0001),
    SET_FLOAT(oCollisionDistance, 30000),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_ddd_warp_loop),
        CALL_NATIVE(load_object_collision_model),
    END_LOOP(),
};

const BehaviorScript bhvMips[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x0409),
    LOAD_ANIMATIONS(oAnimations, 0x06015724),
    SET_INT(oInteractType, 2),
    DROP_TO_FLOOR(),
    SET_HITBOX(50, 75),
    SET_INT(oIntangibleTimer, 0),
    CALL_NATIVE(bhv_mips_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_mips_loop),
    END_LOOP(),
};

const BehaviorScript bhv_unknown_13000C84[] = {
    BEGIN(OBJ_LIST_LEVEL),
    OR_INT(oFlags, 0x0001),
    BILLBOARD(),
    SET_HOME(),
    SCALE(oUkikiCageNextAction, 700),
    SET_INTERACT_TYPE(0x00040000),
    SET_HITBOX_WITH_OFFSET(50, 25, 25),
    SET_INT(oIntangibleTimer, 0),
    CALL_NATIVE(bhv_init_room),
    BEGIN_LOOP(),
        SET_INT(oInteractStatus, 0),
        ANIMATE_TEXTURE(oAnimState, 2),
    END_LOOP(),
};

const BehaviorScript bhvThiBowlingBallSpawner[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x0001),
    BEGIN_LOOP(),
        CALL_NATIVE(NULL),
    END_LOOP(),
};

const BehaviorScript bhvGoomba[] = {
    BEGIN(OBJ_LIST_PUSHABLE),
    OR_INT(oFlags, 0x2049),
    DROP_TO_FLOOR(),
    LOAD_ANIMATIONS(oAnimations, 0x0801DA4C),
    SET_HOME(),
    SET_OBJ_PHYSICS(40, -400, -50, 1000, 1000, 0, 0, 0),
    CALL_NATIVE(bhv_goomba_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_goomba_update),
    END_LOOP(),
};

const BehaviorScript bhv_unknown_13005F54[] = {
    BEGIN(OBJ_LIST_SURFACE),
    LOAD_COLLISION_DATA(collision_bhv_0x09000AF0),
    OR_INT(oFlags, 0x0061),
    SET_HOME(),
    BEGIN_LOOP(),
        CALL_NATIVE(NULL),
    END_LOOP(),
};

const BehaviorScript bhv_unknown_13005E44[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    LOAD_ANIMATIONS(oAnimations, 0x06015064),
    BEGIN_LOOP(),
        CALL_NATIVE(NULL),
    END_LOOP(),
};

const BehaviorScript bhvLllRotatingBlockWithFireBars[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0049),
    LOAD_COLLISION_DATA(collision_bhv_0x0702DBF0),
    SET_FLOAT(oCollisionDistance, 4000),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_lll_rotating_block_fire_bars_loop),
    END_LOOP(),
};

const BehaviorScript bhvScuttlebug[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x0049),
    LOAD_ANIMATIONS(oAnimations, 0x06015064),
    ANIMATE(0),
    SET_OBJ_PHYSICS(80, -400, -50, 0, 0, 200, 0, 0),
    SET_HOME(),
    CALL_NATIVE(bhv_init_room),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_scuttlebug_loop),
    END_LOOP(),
};

const BehaviorScript bhv_unknown_13005F78[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0001),
    LOAD_COLLISION_DATA(collision_bhv_0x090016B0),
    SET_FLOAT(oDrawingDistance, 32767),
    BEGIN_LOOP(),
        CALL_NATIVE(NULL),
    END_LOOP(),
};

const BehaviorScript bhv_unknown_13005F34[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    SET_HOME(),
    LOAD_ANIMATIONS(oAnimations, 0x0702A000),
    BEGIN_LOOP(),
        CALL_NATIVE(NULL),
    END_LOOP(),
};

const BehaviorScript bhvPushableMetalBox[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0001),
    LOAD_COLLISION_DATA(collision_bhv_0x08024C28),
    SET_FLOAT(oCollisionDistance, 500),
    SET_HOME(),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_pushable_loop),
        CALL_NATIVE(load_object_collision_model),
    END_LOOP(),
};

const BehaviorScript bhv_unknown_13005F9C[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0001),
    LOAD_COLLISION_DATA(collision_bhv_0x09002270),
    SET_FLOAT(oDrawingDistance, 32767),
    BEGIN_LOOP(),
        CALL_NATIVE(NULL),
    END_LOOP(),
};

const BehaviorScript bhv_unknown_13001478[] = {
    BEGIN(OBJ_LIST_SURFACE),
    GOTO(bhv_unknown_13001488),
};

const BehaviorScript bhvThiBowlingBallSpawner[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x0001),
    BEGIN_LOOP(),
        CALL_NATIVE(NULL),
    END_LOOP(),
};

const BehaviorScript bhvNoteblock_MOP[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0001),
    SET_HOME(),
    LOAD_COLLISION_DATA(collision_bhv_0x08024C28),
    SCALE(oUkikiCageNextAction, 64),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_thi_huge_island_top_loop),
        CALL_NATIVE(load_object_collision_model),
    END_LOOP(),
};

const BehaviorScript bhvSwitchblock_MOP[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0001),
    LOAD_COLLISION_DATA(collision_bhv_0x005F3058),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_animates_on_floor_switch_press_init),
    END_LOOP(),
};

const BehaviorScript bhv_unknown_13005A04[] = {
    BEGIN(OBJ_LIST_SURFACE),
    LOAD_COLLISION_DATA(collision_bhv_0x07029BD0),
    OR_INT(oFlags, 0x0009),
    SCALE(oUkikiCageNextAction, 50),
    SET_HITBOX(75, 30),
    SET_INT(oInteractType, 16),
    BEGIN_LOOP(),
        SET_INT(oIntangibleTimer, 0),
        SET_INT(oInteractStatus, 0),
        CALL_NATIVE(NULL),
    END_LOOP(),
};

const BehaviorScript bhvSwitchblock_Switch_MOP[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0001),
    LOAD_COLLISION_DATA(collision_bhv_0x005F7348),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_rr_cruiser_wing_init),
    END_LOOP(),
};

const BehaviorScript bhvEyerokBoss[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x2041),
    SET_HOME(),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_eyerok_boss_loop),
    END_LOOP(),
};

const BehaviorScript bhvFadingWarp[] = {
    BEGIN(OBJ_LIST_LEVEL),
    SET_INT(oInteractionSubtype, 1),
    OR_INT(oFlags, 0x0009),
    SET_INT(oInteractType, 8192),
    SET_INT(oIntangibleTimer, 0),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_fading_warp_loop),
    END_LOOP(),
};

const BehaviorScript bhvStar[] = {
    BEGIN(OBJ_LIST_LEVEL),
    OR_INT(oFlags, 0x0001),
    CALL_NATIVE(bhv_init_room),
    CALL_NATIVE(bhv_collect_star_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_collect_star_loop),
    END_LOOP(),
};

const BehaviorScript bhvMrIBody[] = {
    BEGIN(OBJ_LIST_DEFAULT),
    OR_INT(oFlags, 0x0001),
    CALL_NATIVE(bhv_init_room),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_mr_i_body_loop),
    END_LOOP(),
};

const BehaviorScript bhvMrI[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x004B),
    SET_HOME(),
    SPAWN_CHILD(0x66, bhvMrIBody),
    SET_MODEL(0x67),
    BILLBOARD(),
    CALL_NATIVE(bhv_init_room),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_mr_i_loop),
    END_LOOP(),
};

const BehaviorScript bhvHomingAmp[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x204B),
    LOAD_ANIMATIONS(oAnimations, 0x08004034),
    ANIMATE(0),
    SET_FLOAT(oGraphYOffset, 40),
    SET_INT(oIntangibleTimer, 0),
    CALL_NATIVE(bhv_homing_amp_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_homing_amp_loop),
    END_LOOP(),
};

const BehaviorScript bhvPokey[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x2041),
    DROP_TO_FLOOR(),
    SET_HOME(),
    SET_OBJ_PHYSICS(60, -400, 0, 1000, 1000, 200, 0, 0),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_pokey_update),
    END_LOOP(),
};

const BehaviorScript bhvGoombaTripletSpawner[] = {
    BEGIN(OBJ_LIST_PUSHABLE),
    OR_INT(oFlags, 0x0041),
    DROP_TO_FLOOR(),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_goomba_triplet_spawner_update),
    END_LOOP(),
};

const BehaviorScript bhvSwoop[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x2049),
    LOAD_ANIMATIONS(oAnimations, 0x060070D0),
    SET_HOME(),
    SET_OBJ_PHYSICS(50, 0, -50, 0, 0, 0, 0, 0),
    CALL_NATIVE(bhv_init_room),
    SCALE(oUkikiCageNextAction, 0),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_swoop_update),
    END_LOOP(),
};

const BehaviorScript bhvScuttlebugSpawn[] = {
    BEGIN(OBJ_LIST_SPAWNER),
    OR_INT(oFlags, 0x0041),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_scuttlebug_spawn_loop),
    END_LOOP(),
};

const BehaviorScript bhv_unknown_13000920[] = {
    BILLBOARD(),
    OR_INT(oFlags, 0x0041),
    CALL_NATIVE(bhv_yellow_coin_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_yellow_coin_loop),
    END_LOOP(),
};

const BehaviorScript bhv_unknown_1300090C[] = {
    BEGIN(OBJ_LIST_LEVEL),
    SET_INT(oBhvParams2ndByte, 1),
    GOTO(bhv_unknown_13000920),
};

const BehaviorScript bhv_unknown_13005E60[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0001),
    BEGIN_LOOP(),
        CALL_NATIVE(NULL),
    END_LOOP(),
};

const BehaviorScript bhvBobombAnchorMario[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x0009),
    BILLBOARD(),
    SET_FLOAT(oParentRelativePosX, 100),
    SET_FLOAT(oParentRelativePosZ, 150),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_bobomb_anchor_mario_loop),
    END_LOOP(),
};

const BehaviorScript bhvKingBobomb[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x20C9),
    LOAD_ANIMATIONS(oAnimations, 0x0500FE30),
    SET_INT(oInteractType, 2),
    SET_HITBOX(100, 100),
    SET_OBJ_PHYSICS(30, -400, -50, 1000, 1000, 200, 0, 0),
    SET_INT(oIntangibleTimer, 0),
    DROP_TO_FLOOR(),
    SET_HOME(),
    SPAWN_OBJ(0x00, bhvBobombAnchorMario),
    SET_INT(oHealth, 3),
    SET_INT(oDamageOrCoinValue, 1),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_king_bobomb_loop),
    END_LOOP(),
};

const BehaviorScript bhvBobombBuddy[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x2449),
    LOAD_ANIMATIONS(oAnimations, 0x0802396C),
    SET_INTERACT_TYPE(0x00800000),
    DROP_TO_FLOOR(),
    SET_HITBOX(100, 60),
    ANIMATE(0),
    SET_INT(oYoshiChosenHome, 0),
    SET_HOME(),
    CALL_NATIVE(bhv_bobomb_buddy_init),
    BEGIN_LOOP(),
        SET_INT(oIntangibleTimer, 0),
        CALL_NATIVE(bhv_bobomb_buddy_loop),
    END_LOOP(),
};

const BehaviorScript bhvHeaveHoThrowMario[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x0009),
    BILLBOARD(),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_heave_ho_throw_mario_loop),
    END_LOOP(),
};

const BehaviorScript bhvHeaveHo[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x2449),
    LOAD_ANIMATIONS(oAnimations, 0x0501534C),
    ANIMATE(0),
    SET_OBJ_PHYSICS(200, -400, -50, 1000, 1000, 600, 0, 0),
    SPAWN_OBJ(0x00, bhvHeaveHoThrowMario),
    SET_INT(oInteractType, 2),
    SET_INT(oInteractionSubtype, 516),
    SET_HITBOX(120, 100),
    SET_HOME(),
    SET_INT(oIntangibleTimer, 0),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_heave_ho_loop),
    END_LOOP(),
};

const BehaviorScript bhvWoodenPost[] = {
    BEGIN(OBJ_LIST_SURFACE),
    LOAD_COLLISION_DATA(collision_bhv_0x06002490),
    OR_INT(oFlags, 0x2041),
    SET_OBJ_PHYSICS(0, -400, -50, 1000, 1000, 200, 0, 0),
    SET_INT(oNumLootCoins, 5),
    DROP_TO_FLOOR(),
    SET_HOME(),
    SCALE(oUkikiCageNextAction, 50),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_wooden_post_update),
        CALL_NATIVE(load_object_collision_model),
    END_LOOP(),
};

const BehaviorScript bhvChainChomp[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x20C9),
    DROP_TO_FLOOR(),
    LOAD_ANIMATIONS(oAnimations, 0x06025178),
    ANIMATE(0),
    SET_OBJ_PHYSICS(0, -400, -50, 0, 1000, 200, 0, 0),
    HIDE(),
    SET_HOME(),
    SET_FLOAT(oGraphYOffset, 240),
    SCALE(oUkikiCageNextAction, 200),
    SPAWN_CHILD_WITH_PARAM(0, 0x6B, bhvWoodenPost),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_chain_chomp_update),
    END_LOOP(),
};

const BehaviorScript bhv_unknown_130059D0[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0041),
    SET_HOME(),
    CALL_NATIVE(bhv_sliding_plat_2_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_sliding_plat_2_loop),
        LOAD_COLLISION_DATA(collision_bhv_0x07003DE0),
        CALL_NATIVE(load_object_collision_model),
    END_LOOP(),
};

const BehaviorScript bhvSslMovingPyramidWall[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0011),
    LOAD_COLLISION_DATA(collision_bhv_0x07002470),
    CALL_NATIVE(bhv_ssl_moving_pyramid_wall_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_ssl_moving_pyramid_wall_loop),
        CALL_NATIVE(load_object_collision_model),
    END_LOOP(),
};

const BehaviorScript bhvChuckyaAnchorMario[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x0009),
    BILLBOARD(),
    SET_FLOAT(oParentRelativePosY, 65476),
    SET_FLOAT(oParentRelativePosZ, 150),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_chuckya_anchor_mario_loop),
    END_LOOP(),
};

const BehaviorScript bhvChuckya[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x0449),
    LOAD_ANIMATIONS(oAnimations, 0x0800C070),
    ANIMATE(5),
    SET_INT(oInteractType, 2),
    SET_HITBOX(150, 100),
    SET_OBJ_PHYSICS(30, -400, -50, 1000, 1000, 200, 0, 0),
    SPAWN_OBJ(0x00, bhvChuckyaAnchorMario),
    SET_INT(oNumLootCoins, 5),
    SET_INT(oIntangibleTimer, 0),
    SET_HOME(),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_chuckya_loop),
    END_LOOP(),
};

const BehaviorScript bhvUnagi[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x2049),
    LOAD_ANIMATIONS(oAnimations, 0x05012824),
    ANIMATE(6),
    SET_HOME(),
    SCALE(oUkikiCageNextAction, 300),
    SET_FLOAT(oDrawingDistance, 6000),
    CALL_NATIVE(bhv_unagi_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_unagi_loop),
    END_LOOP(),
};

const BehaviorScript bhvKoopa[] = {
    BEGIN(OBJ_LIST_PUSHABLE),
    OR_INT(oFlags, 0x2041),
    DROP_TO_FLOOR(),
    LOAD_ANIMATIONS(oAnimations, 0x06011364),
    ANIMATE(9),
    SET_HOME(),
    SET_OBJ_PHYSICS(50, -400, 0, 0, 1000, 200, 0, 0),
    SCALE(oUkikiCageNextAction, 150),
    SET_FLOAT(oYoshiBlinkTimer, 1),
    CALL_NATIVE(bhv_koopa_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_koopa_update),
    END_LOOP(),
};

const BehaviorScript bhvKoopaFlag[] = {
    BEGIN(OBJ_LIST_POLELIKE),
    SET_INTERACT_TYPE(0x00000040),
    SET_HITBOX(80, 700),
    SET_INT(oIntangibleTimer, 0),
    OR_INT(oFlags, 0x0001),
    DROP_TO_FLOOR(),
    LOAD_ANIMATIONS(oAnimations, 0x06001028),
    ANIMATE(0),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_pole_base_loop),
    END_LOOP(),
};

const BehaviorScript bhvKoopaRaceEndpoint[] = {
    BEGIN(OBJ_LIST_DEFAULT),
    OR_INT(oFlags, 0x0041),
    DROP_TO_FLOOR(),
    SPAWN_CHILD_WITH_PARAM(0, 0x6A, bhvKoopaFlag),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_koopa_race_endpoint_update),
    END_LOOP(),
};

const BehaviorScript bhvGhostHuntBigBoo[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x2049),
    SET_HOME(),
    SET_OBJ_PHYSICS(30, 0, -50, 1000, 1000, 200, 0, 0),
    CALL_NATIVE(bhv_init_room),
    CALL_NATIVE(bhv_boo_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_big_boo_loop),
    END_LOOP(),
};

const BehaviorScript bhvCoinInsideBoo[] = {
    BEGIN(OBJ_LIST_LEVEL),
    SET_HITBOX(100, 64),
    SET_INT(oInteractType, 16),
    OR_INT(oFlags, 0x0081),
    SET_OBJ_PHYSICS(30, -400, -70, 1000, 1000, 200, 0, 0),
    BILLBOARD(),
    CALL_NATIVE(bhv_init_room),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_coin_inside_boo_loop),
        ADD_INT(oAnimState, 1),
    END_LOOP(),
};

const BehaviorScript bhvGhostHuntBoo[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x2049),
    SET_INT(oIntangibleTimer, 0),
    SET_HOME(),
    SET_INT(oDamageOrCoinValue, 2),
    SET_HITBOX(140, 80),
    SET_HURTBOX(40, 60),
    SET_FLOAT(oGraphYOffset, 30),
    CALL_NATIVE(bhv_init_room),
    SPAWN_CHILD(0x74, bhvCoinInsideBoo),
    SET_OBJ_PHYSICS(30, 0, -50, 1000, 1000, 200, 0, 0),
    CALL_NATIVE(bhv_boo_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_boo_loop),
    END_LOOP(),
};

const BehaviorScript bhvShrink_Platform_MOP[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0001),
    LOAD_COLLISION_DATA(collision_bhv_0x03021314),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_rotating_platform_loop),
        CALL_NATIVE(load_object_collision_model),
    END_LOOP(),
};

const BehaviorScript bhvSmallWhomp[] = {
    BEGIN(OBJ_LIST_SURFACE),
    SET_INT(oNumLootCoins, 5),
    OR_INT(oFlags, 0x2049),
    LOAD_ANIMATIONS(oAnimations, 0x06020A04),
    LOAD_COLLISION_DATA(collision_bhv_0x06020A0C),
    ANIMATE(0),
    SET_OBJ_PHYSICS(0, -400, -50, 0, 0, 200, 0, 0),
    SET_HOME(),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_whomp_loop),
    END_LOOP(),
};

const BehaviorScript bhv_unknown_1300179C[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x204B),
    SET_HOME(),
    SET_HITBOX_WITH_OFFSET(50, 50, 50),
    SET_INTERACT_TYPE(0x00000008),
    SET_INT(oDamageOrCoinValue, 3),
    SCALE(oUkikiCageNextAction, 40),
    SET_INT(oIntangibleTimer, 0),
    SET_OBJ_PHYSICS(30, 0, 0, 0, 0, 0, 0, 0),
    CALL_NATIVE(bhv_bullet_bill_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_bullet_bill_loop),
    END_LOOP(),
};

const BehaviorScript bhvSpring_MOP[] = {
    BEGIN(OBJ_LIST_LEVEL),
    SET_HITBOX(160, 160),
    BEGIN_LOOP(),
        SET_INT(oIntangibleTimer, 0),
        CALL_NATIVE(NULL),
        SET_INT(oInteractStatus, 0),
    END_LOOP(),
};

const BehaviorScript bhv_unknown_13005A74[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    LOAD_COLLISION_DATA(collision_bhv_0x0703A6A0),
    BEGIN_LOOP(),
        CALL_NATIVE(NULL),
    END_LOOP(),
};

const BehaviorScript bhv_unknown_13005940[] = {
    BEGIN(OBJ_LIST_SURFACE),
    LOAD_COLLISION_DATA(collision_bhv_0x0702C220),
    BEGIN_LOOP(),
        CALL_NATIVE(NULL),
    END_LOOP(),
};

const BehaviorScript bhv_unknown_13005A90[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0041),
    SET_HOME(),
    CALL_NATIVE(bhv_sliding_plat_2_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_sliding_plat_2_loop),
        LOAD_COLLISION_DATA(collision_bhv_0x0703CD60),
        CALL_NATIVE(load_object_collision_model),
    END_LOOP(),
};

const BehaviorScript bhvClamShell[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x2049),
    DROP_TO_FLOOR(),
    LOAD_ANIMATIONS(oAnimations, 0x05001744),
    SET_FLOAT(oGraphYOffset, 10),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_clam_loop),
    END_LOOP(),
};

const BehaviorScript bhvChirpChirpUnused[] = {
    DISABLE_RENDERING(),
    OR_INT(oFlags, 0x0049),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_fish_spawner_loop),
    END_LOOP(),
};

const BehaviorScript bhv_unknown_1300213C[] = {
    BEGIN(OBJ_LIST_DEFAULT),
    SET_INT(oBhvParams2ndByte, 0),
    GOTO(bhvChirpChirpUnused),
};

const BehaviorScript bhv_unknown_13005AC4[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0001),
    LOAD_COLLISION_DATA(collision_bhv_0x0703DF70),
    SET_FLOAT(oCollisionDistance, 32767),
    BEGIN_LOOP(),
        ADD_INT(0x12, 128),
        SET_INT(oAngleVelPitch, 128),
        CALL_NATIVE(load_object_collision_model),
    END_LOOP(),
};

const BehaviorScript bhvLllVolcanoFallingTrap[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0001),
    LOAD_COLLISION_DATA(collision_bhv_0x07031F60),
    SET_HOME(),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_volcano_trap_loop),
        CALL_NATIVE(load_object_collision_model),
    END_LOOP(),
};

const BehaviorScript bhvCirclingAmp[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x2043),
    LOAD_ANIMATIONS(oAnimations, 0x08004034),
    ANIMATE(0),
    SET_FLOAT(oGraphYOffset, 40),
    SET_INT(oIntangibleTimer, 0),
    CALL_NATIVE(bhv_circling_amp_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_circling_amp_loop),
    END_LOOP(),
};

const BehaviorScript bhvBigBully[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x0009),
    LOAD_ANIMATIONS(oAnimations, 0x0500470C),
    DROP_TO_FLOOR(),
    SET_HOME(),
    CALL_NATIVE(bhv_big_bully_init),
    BEGIN_LOOP(),
        SET_INT(oIntangibleTimer, 0),
        CALL_NATIVE(bhv_bully_loop),
    END_LOOP(),
};

const BehaviorScript bhvSslMovingPyramidWall[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0011),
    LOAD_COLLISION_DATA(collision_bhv_0x0704E910),
    CALL_NATIVE(bhv_ssl_moving_pyramid_wall_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_ssl_moving_pyramid_wall_loop),
        CALL_NATIVE(load_object_collision_model),
    END_LOOP(),
};

const BehaviorScript bhvHoot[] = {
    BEGIN(OBJ_LIST_POLELIKE),
    OR_INT(oFlags, 0x0009),
    LOAD_ANIMATIONS(oAnimations, 0x05005768),
    SET_INT(oInteractType, 1),
    SET_HITBOX(75, 75),
    CALL_NATIVE(bhv_hoot_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_hoot_loop),
    END_LOOP(),
};

const BehaviorScript bhvTTCSpinner[] = {
    BEGIN(OBJ_LIST_SURFACE),
    LOAD_COLLISION_DATA(collision_bhv_0x070159D0),
    OR_INT(oFlags, 0x0001),
    SET_FLOAT(oCollisionDistance, 450),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_ttc_spinner_update),
        CALL_NATIVE(load_object_collision_model),
    END_LOOP(),
};

const BehaviorScript bhvTTCRotatingSolid[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0041),
    SET_HOME(),
    SET_FLOAT(oCollisionDistance, 450),
    CALL_NATIVE(bhv_ttc_rotating_solid_init),
    SET_INT(oYoshiBlinkTimer, 1),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_ttc_rotating_solid_update),
        CALL_NATIVE(load_object_collision_model),
    END_LOOP(),
};

const BehaviorScript bhvBobBowlingBallSpawner[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x0001),
    SET_INT(oYoshiChosenHome, 127),
    CALL_NATIVE(bhv_generic_bowling_ball_spawner_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_generic_bowling_ball_spawner_loop),
    END_LOOP(),
};

const BehaviorScript bhvThwomp2[] = {
    BEGIN(OBJ_LIST_SURFACE),
    LOAD_COLLISION_DATA(collision_bhv_0x0500B7D0),
    OR_INT(oFlags, 0x0049),
    DROP_TO_FLOOR(),
    ADD_FLOAT(oPosY, 1),
    SCALE(oUkikiCageNextAction, 140),
    SET_HOME(),
    SET_FLOAT(oDrawingDistance, 4000),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_grindel_thwomp_loop),
        CALL_NATIVE(load_object_collision_model),
    END_LOOP(),
};

const BehaviorScript bhvTTCPendulum[] = {
    BEGIN(OBJ_LIST_SURFACE),
    LOAD_COLLISION_DATA(collision_bhv_0x0701508C),
    OR_INT(oFlags, 0x2041),
    SET_FLOAT(oCollisionDistance, 1500),
    CALL_NATIVE(bhv_ttc_pendulum_init),
    SET_FLOAT(oYoshiBlinkTimer, 1),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_ttc_pendulum_update),
        CALL_NATIVE(load_object_collision_model),
    END_LOOP(),
};

const BehaviorScript bhvBowserCourseRedCoinStar[] = {
    BEGIN(OBJ_LIST_LEVEL),
    OR_INT(oFlags, 0x4001),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_bowser_course_red_coin_star_loop),
    END_LOOP(),
};

const BehaviorScript bhvDoor[] = {
    BEGIN(OBJ_LIST_SURFACE),
    SET_INT(oInteractType, 4),
    OR_INT(oFlags, 0x00C9),
    LOAD_ANIMATIONS(oAnimations, 0x030156C0),
    ANIMATE(0),
    LOAD_COLLISION_DATA(collision_bhv_0x0301CE78),
    SET_HITBOX(80, 100),
    SET_INT(oIntangibleTimer, 0),
    SET_FLOAT(oCollisionDistance, 1000),
    SET_HOME(),
    CALL_NATIVE(bhv_door_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_door_loop),
    END_LOOP(),
};

const BehaviorScript bhvBobombBuddyOpensCannon[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x6449),
    LOAD_ANIMATIONS(oAnimations, 0x0802396C),
    SET_INTERACT_TYPE(0x00800000),
    DROP_TO_FLOOR(),
    SET_HITBOX(100, 60),
    ANIMATE(0),
    SET_INT(oYoshiChosenHome, 1),
    SET_HOME(),
    CALL_NATIVE(bhv_bobomb_buddy_init),
    BEGIN_LOOP(),
        SET_INT(oIntangibleTimer, 0),
        CALL_NATIVE(bhv_bobomb_buddy_loop),
    END_LOOP(),
};

const BehaviorScript bhvCannonClosed[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x4001),
    LOAD_COLLISION_DATA(collision_bhv_0x08004950),
    SET_HOME(),
    CALL_NATIVE(bhv_cannon_closed_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_cannon_closed_loop),
        CALL_NATIVE(load_object_collision_model),
    END_LOOP(),
};

const BehaviorScript bhvAirborneDeathWarp[] = {
    BREAK(),
};

const BehaviorScript bhvAmbientSounds[] = {
    BEGIN(OBJ_LIST_DEFAULT),
    CALL_NATIVE(bhv_ambient_sounds_init),
    BEGIN_LOOP(),
    END_LOOP(),
};

const BehaviorScript bhvBirdsSoundLoop[] = {
    BEGIN(OBJ_LIST_DEFAULT),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_birds_sound_loop),
    END_LOOP(),
};

const BehaviorScript bhv_unknown_13005918[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x0001),
    SET_INT(oIntangibleTimer, 0),
    SET_INT(oInteractStatus, 0),
    SET_HITBOX(80, 100),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_kickable_board_loop),
    END_LOOP(),
};

const BehaviorScript bhvSmallBully[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x0009),
    LOAD_ANIMATIONS(oAnimations, 0x0500470C),
    DROP_TO_FLOOR(),
    SET_HOME(),
    CALL_NATIVE(bhv_small_bully_init),
    BEGIN_LOOP(),
        SET_INT(oIntangibleTimer, 0),
        CALL_NATIVE(bhv_bully_loop),
    END_LOOP(),
};

const BehaviorScript bhvKlepto[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x20C9),
    LOAD_ANIMATIONS(oAnimations, 0x05008CFC),
    ANIMATE(0),
    SET_OBJ_PHYSICS(100, 0, -20, 1000, 1000, 200, 0, 0),
    SET_HOME(),
    CALL_NATIVE(bhv_klepto_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_klepto_update),
    END_LOOP(),
};

const BehaviorScript bhvCannonBarrel[] = {
    BEGIN(OBJ_LIST_DEFAULT),
    OR_INT(oFlags, 0x00C9),
    DROP_TO_FLOOR(),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_cannon_barrel_loop),
    END_LOOP(),
};

const BehaviorScript bhvCannon[] = {
    BEGIN(OBJ_LIST_LEVEL),
    OR_INT(oFlags, 0x00C9),
    SPAWN_CHILD(0x7F, bhvCannonBarrel),
    SET_INT(oInteractType, 16384),
    ADD_FLOAT(oPosY, 65196),
    SET_HOME(),
    SET_HITBOX(150, 150),
    SET_INT(oIntangibleTimer, 0),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_cannon_base_loop),
    END_LOOP(),
};

const BehaviorScript bhvCapSwitch[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0009),
    LOAD_COLLISION_DATA(collision_bhv_0x050033D0),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_cap_switch_loop),
        CALL_NATIVE(load_object_collision_model),
    END_LOOP(),
};

const BehaviorScript bhvTreasureChestsJrb[] = {
    BEGIN(OBJ_LIST_DEFAULT),
    OR_INT(oFlags, 0x0001),
    DROP_TO_FLOOR(),
    CALL_NATIVE(bhv_treasure_chest_jrb_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_treasure_chest_jrb_loop),
    END_LOOP(),
};

const BehaviorScript bhvFerrisWheelAxle[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0001),
    ADD_INT(0x10, 16384),
    CALL_NATIVE(bhv_ferris_wheel_axle_init),
    BEGIN_LOOP(),
        ADD_INT(0x14, 400),
        CALL_NATIVE(load_object_collision_model),
    END_LOOP(),
};

const BehaviorScript bhvOctagonalPlatformRotating[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0001),
    CALL_NATIVE(bhv_rotating_octagonal_plat_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_rotating_octagonal_plat_loop),
        CALL_NATIVE(load_object_collision_model),
    END_LOOP(),
};

const BehaviorScript bhvSeesawPlatform[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x2049),
    CALL_NATIVE(bhv_seesaw_platform_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_seesaw_platform_update),
        CALL_NATIVE(load_object_collision_model),
    END_LOOP(),
};

const BehaviorScript bhvSlidingPlatform2[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0041),
    SET_HOME(),
    CALL_NATIVE(bhv_sliding_plat_2_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_sliding_plat_2_loop),
        CALL_NATIVE(load_object_collision_model),
    END_LOOP(),
};

const BehaviorScript bhvFlipswap_Platform_MOP[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0001),
    LOAD_COLLISION_DATA(collision_bhv_0x005F9D88),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_elevator_init),
        CALL_NATIVE(load_object_collision_model),
    END_LOOP(),
};

const BehaviorScript bhv1Up[] = {
    BEGIN(OBJ_LIST_LEVEL),
    OR_INT(oFlags, 0x0001),
    BILLBOARD(),
    SET_HITBOX_WITH_OFFSET(30, 30, 0),
    SET_FLOAT(oGraphYOffset, 30),
    CALL_NATIVE(bhv_1up_init),
    BEGIN_LOOP(),
        SET_INT(oIntangibleTimer, 0),
        CALL_NATIVE(bhv_1up_loop),
    END_LOOP(),
};

const BehaviorScript bhvBigBullyWithMinions[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x0009),
    LOAD_ANIMATIONS(oAnimations, 0x0500470C),
    SET_HOME(),
    CALL_NATIVE(bhv_big_bully_init),
    CALL_NATIVE(bhv_big_bully_with_minions_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_big_bully_with_minions_loop),
    END_LOOP(),
};

const BehaviorScript bhvWaterBombCannon[] = {
    BEGIN(OBJ_LIST_DEFAULT),
    OR_INT(oFlags, 0x0041),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_water_bomb_cannon_loop),
    END_LOOP(),
};

const BehaviorScript bhv_unknown_13005E78[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x0049),
    LOAD_ANIMATIONS(oAnimations, 0x0500AE54),
    SET_HOME(),
    ANIMATE(0),
    SET_HITBOX_WITH_OFFSET(100, 100, 50),
    SET_INT(oInteractType, 8),
    SET_INT(oDamageOrCoinValue, 3),
    SET_HOME(),
    BEGIN_LOOP(),
        SET_INT(oIntangibleTimer, 0),
        CALL_NATIVE(NULL),
    END_LOOP(),
};

const BehaviorScript bhvLllRotatingBlockWithFireBars[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0049),
    LOAD_COLLISION_DATA(collision_bhv_0x0700EEB0),
    SET_FLOAT(oCollisionDistance, 4000),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_lll_rotating_block_fire_bars_loop),
    END_LOOP(),
};

const BehaviorScript bhvLllRotatingBlockWithFireBars[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0049),
    LOAD_COLLISION_DATA(collision_bhv_0x07018270),
    SET_FLOAT(oCollisionDistance, 4000),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_lll_rotating_block_fire_bars_loop),
    END_LOOP(),
};

const BehaviorScript bhvPyramidElevator[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0001),
    LOAD_COLLISION_DATA(collision_bhv_0x07019520),
    SET_HOME(),
    SET_FLOAT(oCollisionDistance, 20000),
    CALL_NATIVE(bhv_pyramid_elevator_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_pyramid_elevator_loop),
        CALL_NATIVE(load_object_collision_model),
    END_LOOP(),
};

const BehaviorScript bhvLllRotatingBlockWithFireBars[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0049),
    LOAD_COLLISION_DATA(collision_bhv_0x07005670),
    SET_FLOAT(oCollisionDistance, 4000),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_lll_rotating_block_fire_bars_loop),
    END_LOOP(),
};

const BehaviorScript bhvLllTiltingInvertedPyramid[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0049),
    LOAD_COLLISION_DATA(collision_bhv_0x07019520),
    ADD_FLOAT(oPosY, 5),
    SET_HOME(),
    CALL_NATIVE(bhv_platform_normals_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_tilting_inverted_pyramid_loop),
        CALL_NATIVE(load_object_collision_model),
    END_LOOP(),
};

const BehaviorScript bhvSquarishPathMoving[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0001),
    LOAD_COLLISION_DATA(collision_bhv_0x07001630),
    SET_HOME(),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_squarish_path_moving_loop),
    END_LOOP(),
};

const BehaviorScript bhvTTCPendulum[] = {
    BEGIN(OBJ_LIST_SURFACE),
    LOAD_COLLISION_DATA(collision_bhv_0x0701C3A0),
    OR_INT(oFlags, 0x2041),
    SET_FLOAT(oCollisionDistance, 1500),
    CALL_NATIVE(bhv_ttc_pendulum_init),
    SET_FLOAT(oYoshiBlinkTimer, 1),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_ttc_pendulum_update),
        CALL_NATIVE(load_object_collision_model),
    END_LOOP(),
};

const BehaviorScript bhvLllRotatingBlockWithFireBars[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0049),
    LOAD_COLLISION_DATA(collision_bhv_0x0701F730),
    SET_FLOAT(oCollisionDistance, 4000),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_lll_rotating_block_fire_bars_loop),
    END_LOOP(),
};

const BehaviorScript bhv_unknown_13002BD4[] = {
    OR_INT(oFlags, 0x2049),
    LOAD_ANIMATIONS(oAnimations, 0x06020A04),
    LOAD_COLLISION_DATA(collision_bhv_0x06020A0C),
    ANIMATE(0),
    SET_OBJ_PHYSICS(0, -400, -50, 0, 0, 200, 0, 0),
    SET_HOME(),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_whomp_loop),
    END_LOOP(),
};

const BehaviorScript bhv_unknown_13002BB8[] = {
    BEGIN(OBJ_LIST_SURFACE),
    SET_INT(oBhvParams2ndByte, 1),
    SET_INT(oHealth, 3),
    GOTO(bhv_unknown_13002BD4),
};

const BehaviorScript bhv_unknown_13005EBC[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0001),
    SET_FLOAT(oCollisionDistance, 5632),
    SET_INT(oUkikiCageNextAction, 192),
    LOAD_COLLISION_DATA(collision_bhv_0x09000930),
    BEGIN_LOOP(),
        CALL_NATIVE(NULL),
    END_LOOP(),
};

const BehaviorScript bhv_unknown_13005F08[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0001),
    LOAD_COLLISION_DATA(collision_bhv_0x09002920),
    SET_FLOAT(oCollisionDistance, 5632),
    SET_INT(oAngleVelYaw, -256),
    BEGIN_LOOP(),
        ADD_INT(0x13, -256),
        CALL_NATIVE(load_object_collision_model),
    END_LOOP(),
};

const BehaviorScript bhv_unknown_13001468[] = {
    BEGIN(OBJ_LIST_SURFACE),
    SET_INT(oBhvParams2ndByte, 1),
    GOTO(bhv_unknown_13001488),
};

const BehaviorScript bhv_unknown_13005EE4[] = {
    BEGIN(OBJ_LIST_SURFACE),
    OR_INT(oFlags, 0x0001),
    LOAD_COLLISION_DATA(collision_bhv_0x090018B0),
    SET_FLOAT(oDrawingDistance, 32767),
    BEGIN_LOOP(),
        CALL_NATIVE(NULL),
    END_LOOP(),
};

const BehaviorScript bhvBreakableBoxSmall[] = {
    BEGIN(OBJ_LIST_DESTRUCTIVE),
    OR_INT(oFlags, 0x0449),
    DROP_TO_FLOOR(),
    SET_HOME(),
    CALL_NATIVE(bhv_breakable_box_small_init),
    BEGIN_LOOP(),
        SET_INT(oIntangibleTimer, 0),
        CALL_NATIVE(bhv_breakable_box_small_loop),
    END_LOOP(),
};

const BehaviorScript bhvBubba[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x2049),
    SET_HOME(),
    SET_OBJ_PHYSICS(200, -400, -50, 1000, 1000, 0, 0, 0),
    SCALE(oUkikiCageNextAction, 50),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_bubba_loop),
    END_LOOP(),
};

const BehaviorScript bhvFishSpawner[] = {
    BEGIN(OBJ_LIST_DEFAULT),
    DISABLE_RENDERING(),
    OR_INT(oFlags, 0x0049),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_fish_spawner_loop),
    END_LOOP(),
};

const BehaviorScript bhvTreasureChests[] = {
    BEGIN(OBJ_LIST_DEFAULT),
    OR_INT(oFlags, 0x0001),
    DROP_TO_FLOOR(),
    CALL_NATIVE(bhv_treasure_chest_ddd_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_treasure_chest_ddd_loop),
    END_LOOP(),
};

const BehaviorScript bhvFlyGuy[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x2041),
    LOAD_ANIMATIONS(oAnimations, 0x08011A64),
    ANIMATE(0),
    SET_HOME(),
    SET_OBJ_PHYSICS(50, 0, 0, 0, 1000, 600, 0, 0),
    CALL_NATIVE(bhv_init_room),
    SET_INT(oInteractionSubtype, 128),
    SET_FLOAT(oGraphYOffset, 30),
    SCALE(oUkikiCageNextAction, 150),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_fly_guy_update),
    END_LOOP(),
};

const BehaviorScript bhvWigglerHead[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x2041),
    DROP_TO_FLOOR(),
    LOAD_ANIMATIONS(oAnimations, 0x0500EC8C),
    SET_HOME(),
    SET_OBJ_PHYSICS(60, -400, 0, 1000, 1000, 200, 0, 0),
    HIDE(),
    SCALE(oUkikiCageNextAction, 400),
    SET_FLOAT(oYoshiBlinkTimer, 5000),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_wiggler_update),
    END_LOOP(),
};

const BehaviorScript bhvWfTumblingBridge[] = {
    BEGIN(OBJ_LIST_SPAWNER),
    OR_INT(oFlags, 0x00C1),
    SET_HOME(),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_tumbling_bridge_loop),
    END_LOOP(),
};

const BehaviorScript bhvBooWithCage[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x2049),
    SET_HOME(),
    SET_INT(oDamageOrCoinValue, 3),
    SET_HURTBOX(80, 120),
    SET_HITBOX(180, 140),
    SET_FLOAT(oGraphYOffset, 60),
    SET_OBJ_PHYSICS(30, 0, -50, 1000, 1000, 200, 0, 0),
    CALL_NATIVE(bhv_boo_with_cage_init),
    CALL_NATIVE(bhv_init_room),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_boo_with_cage_loop),
    END_LOOP(),
};

const BehaviorScript bhvCourtyardBooTriplet[] = {
    BEGIN(OBJ_LIST_DEFAULT),
    DISABLE_RENDERING(),
    CALL_NATIVE(bhv_courtyard_boo_triplet_init),
    DEACTIVATE(),
};

const BehaviorScript bhvOpenableGrill[] = {
    BEGIN(OBJ_LIST_DEFAULT),
    OR_INT(oFlags, 0x0009),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_openable_grill_loop),
    END_LOOP(),
};

const BehaviorScript bhv_unknown_13002794[] = {
    OR_INT(oFlags, 0x2049),
    SET_HOME(),
    SET_OBJ_PHYSICS(30, 0, -50, 1000, 1000, 200, 0, 0),
    CALL_NATIVE(bhv_init_room),
    CALL_NATIVE(bhv_boo_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_big_boo_loop),
    END_LOOP(),
};

const BehaviorScript bhv_unknown_13002768[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    SET_INT(oBhvParams2ndByte, 2),
    SET_INT(oWigglerTextStatus, 10),
    GOTO(bhv_unknown_13002794),
};

const BehaviorScript bhvJetStreamRingSpawner[] = {
    BEGIN(OBJ_LIST_DEFAULT),
    HIDE(),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_jet_stream_ring_spawner_loop),
    END_LOOP(),
};

const BehaviorScript bhvMantaRay[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x0011),
    LOAD_ANIMATIONS(oAnimations, 0x05008EB4),
    ANIMATE(0),
    CALL_NATIVE(bhv_manta_ray_init),
    BEGIN_LOOP(),
        SET_INT(oIntangibleTimer, 0),
        CALL_NATIVE(bhv_manta_ray_loop),
    END_LOOP(),
};

const BehaviorScript bhv_unknown_13005B98[] = {
    BEGIN(OBJ_LIST_LEVEL),
    OR_INT(oFlags, 0x0001),
    CALL_NATIVE(bhv_init_room),
    CALL_NATIVE(bhv_collect_star_init),
    SET_INT(oInteractionSubtype, 1024),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_collect_star_loop),
    END_LOOP(),
};

const BehaviorScript bhvBowserBodyAnchor[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x0001),
    SET_HITBOX(100, 300),
    SET_INTERACT_TYPE(0x00000008),
    SET_INT(oInteractionSubtype, 8),
    DISABLE_RENDERING(),
    SET_INT(oDamageOrCoinValue, 2),
    SET_INT(oIntangibleTimer, 0),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_bowser_body_anchor_loop),
    END_LOOP(),
};

const BehaviorScript bhvBowserFlameSpawn[] = {
    BEGIN(OBJ_LIST_DEFAULT),
    OR_INT(oFlags, 0x0001),
    SET_MODEL(0x00),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_bowser_flame_spawn_loop),
    END_LOOP(),
};

const BehaviorScript bhv_unknown_13001828[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    SET_HITBOX_WITH_OFFSET(100, 50, -50),
    SET_INT(oIntangibleTimer, 0),
    DISABLE_RENDERING(),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_bowser_tail_anchor_loop),
    END_LOOP(),
};

const BehaviorScript bhvBowser[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x24C9),
    SET_INT(oInteractType, 2),
    SET_HITBOX(400, 400),
    DROP_TO_FLOOR(),
    SET_HOME(),
    LOAD_ANIMATIONS(oAnimations, 0x060577E0),
    SPAWN_CHILD(0x00, bhvBowserBodyAnchor),
    SPAWN_CHILD(0x65, bhvBowserFlameSpawn),
    SPAWN_OBJ(0x00, bhv_unknown_13001828),
    SET_INT(oNumLootCoins, 50),
    SET_OBJ_PHYSICS(0, -400, -70, 1000, 1000, 200, 0, 0),
    SET_HOME(),
    CALL_NATIVE(bhv_bowser_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_bowser_loop),
    END_LOOP(),
};

const BehaviorScript bhv_unknown_130037EC[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    OR_INT(oFlags, 0x0001),
    SET_INT(oIntangibleTimer, 0),
    SET_HITBOX_WITH_OFFSET(40, 40, 40),
    DELAY(1),
    BEGIN_LOOP(),
        SET_INT(oIntangibleTimer, 0),
        CALL_NATIVE(bhv_bowser_bomb_loop),
    END_LOOP(),
};

const BehaviorScript bhvChainChompGate[] = {
    BEGIN(OBJ_LIST_SURFACE),
    LOAD_COLLISION_DATA(collision_bhv_0x070113C0),
    OR_INT(oFlags, 0x0041),
    CALL_NATIVE(bhv_chain_chomp_gate_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_chain_chomp_gate_update),
        CALL_NATIVE(load_object_collision_model),
    END_LOOP(),
};

const BehaviorScript bhv_unknown_13001CB4[] = {
    OR_INT(oFlags, 0x2449),
    SET_INT(oInteractType, 2),
    SET_INT(oInteractionSubtype, 16),
    SET_HITBOX(40, 40),
    SET_INT(oIntangibleTimer, 0),
    DROP_TO_FLOOR(),
    LOAD_ANIMATIONS(oAnimations, 0x05015784),
    ANIMATE(0),
    SET_OBJ_PHYSICS(30, -400, -50, 0, 0, 200, 0, 0),
    SET_HOME(),
    CALL_NATIVE(bhv_ukiki_init),
    BEGIN_LOOP(),
        CALL_NATIVE(bhv_ukiki_loop),
    END_LOOP(),
};

const BehaviorScript bhv_unknown_13000F08[] = {
    BEGIN(OBJ_LIST_GENACTOR),
    GOTO(bhv_unknown_13001CB4),
};
