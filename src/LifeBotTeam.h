/*
 * Shared faction lookup for Playerbots Life modules
 * Copyright (C) 2026 iCore
 * SPDX-License-Identifier: GPL-2.0-or-later
 */

#ifndef LIFE_BOT_TEAM_H
#define LIFE_BOT_TEAM_H

#include "Player.h"
#include "RaceMgr.h"
#include "SharedDefines.h"

namespace PlayerbotsLife
{
    // ChrRaces decides the team. TeamIdForRace() logs an error and answers Alliance for a non-playable race.
    inline TeamId TeamIdForPlayableRace(uint8 race)
    {
        if (!race || race > 32 || !(sRaceMgr->GetPlayableRaceMask() & (1u << (race - 1))))
            return TEAM_NEUTRAL;

        return Player::TeamIdForRace(race);
    }
}

#endif
